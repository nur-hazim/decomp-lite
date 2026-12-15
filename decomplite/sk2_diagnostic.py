"""Replay one archived SK2 request after the main run, retaining server evidence."""
from copy import copy
from datetime import datetime, timezone
import json
import socket
import subprocess
import time


def archived_request(path, root):
    path = path.resolve()
    if not path.is_relative_to((root / "errors").resolve()):
        raise ValueError("diagnostic artifact must be below this run's errors directory")
    record = json.loads(path.read_text(encoding="utf-8"))
    if record.get("pipeline") != "sk2decompile" or record.get("stage") != "model_request":
        raise ValueError("expected an SK2 model_request error artifact")
    payload = record["metadata"]["request"]
    targets = {"sk2decompile-struct-6.7b": "sk2decompile-struct",
               "sk2decompile-ident-6.7": "sk2decompile-ident",
               "sk2decompile-ident-6.7b": "sk2decompile-ident"}
    if not isinstance(payload, dict) or payload.get("model") not in targets:
        raise ValueError("unrecognized archived SK2 served model")
    if ("prompt" in payload) == ("messages" in payload):
        raise ValueError("expected exactly one archived prompt or messages input")
    return record, payload, targets[payload["model"]]


def idle_gpu(args):
    from decomplite.rerun_host import capture, gpu_identity
    if not (args.run_root / "RUN_COMPLETE.json").is_file() and not getattr(args, "allow_cancelled_run", False):
        raise ValueError("the main run must conclude before diagnosis; for a cancelled run use --allow-cancelled-run")
    for port in (11900, 11901):
        with socket.socket() as probe:
            try:
                probe.bind(("127.0.0.1", port))
            except OSError as error:
                raise ValueError(f"port {port} is busy; the main run or another service may still be active") from error
    gpu = gpu_identity()
    processes = capture("nvidia-smi", "--query-compute-apps=gpu_uuid,pid", "--format=csv,noheader")
    if any(line.split(",")[0].strip() == gpu["uuid"] for line in processes.splitlines()):
        raise ValueError("GPU 3 has an active compute process; diagnosis will not stop it")
    return gpu


def run(args):
    import requests
    from decomplite.rerun import dump, execution_env, launchers, verify_model_settings
    from decomplite.rerun_host import capture, validate_placement
    if args.error_artifact is None:
        raise ValueError("diagnose-sk2 requires --error-artifact pointing to one archived metadata.json")
    record, payload, target = archived_request(args.error_artifact, args.run_root)
    gpu = idle_gpu(args)
    verify_model_settings(args.backend_root)
    name = args.prefix + "-vllm-" + target
    # Never replace even a stopped pre-existing container.
    existing = subprocess.run(["docker", "container", "inspect", name], capture_output=True)
    if existing.returncode == 0:
        raise ValueError("diagnostic container name already exists: " + name)
    output = args.run_root / "diagnostics" / (str(time.time_ns()) + "_" + target)
    output.mkdir(parents=True, exist_ok=False)
    launchers(args.backend_root, output)  # private copies, outside main run proofs/results
    diagnostic_args = copy(args)
    diagnostic_args.run_root = output
    env = execution_env(diagnostic_args)
    env["VLLM_READY_TRIES"] = "120"
    dump(output / "request.json", payload)
    status = dict(status="starting", gpu=gpu, error_artifact=str(args.error_artifact), target=target,
                  parent_run_state="complete" if (args.run_root / "RUN_COMPLETE.json").is_file() else "cancelled",
                  started_utc=datetime.now(timezone.utc).isoformat(), result_scope="diagnostic only")
    follower = launcher = None
    owned_id = None
    try:
        with (output / "launcher.log").open("w", encoding="utf-8") as launch_log, \
                (output / "server.log").open("w", encoding="utf-8") as server_log:
            launcher = subprocess.Popen(["bash", str(output / "run_vllm.sh"), "up", target],
                                        env=env, stdout=launch_log, stderr=subprocess.STDOUT)
            deadline = time.monotonic() + 900
            while launcher.poll() is None:
                if owned_id is None:
                    result = subprocess.run(["docker", "inspect", "--format", "{{.Id}}", name], capture_output=True, text=True)
                    if result.returncode == 0:
                        owned_id = result.stdout.strip()
                        status["container_id"] = owned_id
                        validate_placement(owned_id)
                        follower = subprocess.Popen(["docker", "logs", "--follow", "--timestamps", owned_id],
                                                    stdout=server_log, stderr=subprocess.STDOUT)
                if time.monotonic() > deadline:
                    raise TimeoutError("diagnostic launch exceeded 900 seconds")
                time.sleep(.5)
            if launcher.returncode:
                raise RuntimeError(f"diagnostic launcher failed ({launcher.returncode}); inspect launcher.log")
            if owned_id is None:
                raise RuntimeError("server container was not observed; no replay was sent")
            port = 10002 if target.endswith("struct") else 10003
            route = "/v1/chat/completions" if "messages" in payload else "/v1/completions"
            headers = {"Authorization": "Bearer " + env["VLLM_API_KEY"]} if env.get("VLLM_API_KEY") else {}
            from decomplite.vllm_position_cache import validate_audit
            audit = requests.get(f"http://127.0.0.1:{port}/rerun/position-cache", headers=headers, timeout=90)
            (output / "position_cache.body").write_bytes(audit.content)
            audit.raise_for_status()
            dump(output / "position_cache.json", validate_audit(audit.json()))
            status.update(status="replaying", replay_started_utc=datetime.now(timezone.utc).isoformat(), container_id=owned_id)
            dump(output / "status.json", status)
            print("Replaying ONE archived request. Persistent server log:", output / "server.log", flush=True)
            response = requests.post(f"http://127.0.0.1:{port}" + route, json=payload, headers=headers, timeout=900)
            (output / "response.body").write_bytes(response.content)
            dump(output / "response_metadata.json", dict(status=response.status_code,
                 content_type=response.headers.get("Content-Type")))
            status.update(status="response_received", http_status=response.status_code)
    except Exception as error:
        status.update(status="error", error=f"{type(error).__name__}: {error}")
    finally:
        if launcher is not None and launcher.poll() is None:
            launcher.terminate()
            try: launcher.wait(timeout=30)
            except subprocess.TimeoutExpired: launcher.kill(); launcher.wait()
        if owned_id:
            try:
                inspected = json.loads(capture("docker", "inspect", owned_id))[0]
                # Config.Env and command arguments can contain serving secrets.
                dump(output / "container_before_stop.json", dict(Id=inspected.get("Id"),
                    State=inspected.get("State"), Image=inspected.get("Image"),
                    DeviceRequests=inspected.get("HostConfig", {}).get("DeviceRequests")))
                # Backstop a failed log follower before releasing only our container.
                with (output / "server_snapshot.log").open("w", encoding="utf-8") as stream:
                    subprocess.run(["docker", "logs", "--timestamps", owned_id], stdout=stream, stderr=subprocess.STDOUT)
                validate_placement(owned_id)
                status["cleanup_started_utc"] = datetime.now(timezone.utc).isoformat()
                subprocess.run(["docker", "stop", "--time", "15", owned_id], check=True)
            except Exception as error:
                status["cleanup_error"] = str(error)
        if follower is not None:
            try: follower.wait(timeout=10)
            except subprocess.TimeoutExpired: follower.terminate(); follower.wait(timeout=10)
        status["finished_utc"] = datetime.now(timezone.utc).isoformat()
        dump(output / "status.json", status)
        print("Diagnostic evidence saved:", output, flush=True)
    if status["status"] == "error" or status.get("http_status") != 200 or status.get("cleanup_error"):
        reason = status.get("error") or status.get("cleanup_error") or f"HTTP {status.get('http_status')}"
        raise ValueError("single-request diagnostic did not complete cleanly: " + reason + "; inspect " + str(output))
