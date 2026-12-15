"""Linux/GPU checks and short serving probes; no benchmark or hidden prompts."""
import importlib
import json
import os
import platform
from pathlib import Path
import shutil
import socket
import subprocess


def capture(*args):
    return subprocess.check_output(list(map(str, args)), text=True).strip()


def gpu_identity():
    selected = os.environ.get("DECOMPLITE_GPU_UUID", "3")
    row = capture("nvidia-smi", "-i", selected, "--query-gpu=index,uuid,name,memory.total,driver_version",
                  "--format=csv,noheader,nounits").split(",")
    if (len(row) != 5 or "H200" not in row[2] or
        (selected == "3" and row[0].strip() != "3") or
        (selected != "3" and row[1].strip() != selected)):
        raise ValueError("GPU 3 must be an NVIDIA H200: " + ",".join(row))
    result = dict(zip(("visible_index", "uuid", "name", "memory_mib", "driver"), (s.strip() for s in row)))
    result["physical_index"] = "3"
    return result


def host_check(args):
    from decomplite.rerun import dump
    checks, errors = {}, {}

    def check(name, operation):
        try:
            checks[name] = operation()
        except Exception as exc:
            errors[name] = f"{type(exc).__name__}: {exc}"

    def native():
        if platform.system() != "Linux" or platform.machine() not in ("x86_64", "AMD64"):
            raise ValueError("run on native x86-64 Linux")
        return platform.platform()

    def tools():
        required = ("bash", "docker", "gcc", "g++", "objdump", "strip", "nm", "java")
        missing = [name for name in required if not shutil.which(name)]
        if missing: raise ValueError("missing tools: " + ", ".join(missing))
        return {name: shutil.which(name) for name in required}

    def modules():
        for name in ("decompbench.pipelines", "transformers", "tree_sitter_c", "elftools"):
            importlib.import_module(name)
        from deepeval.metrics import AgentLoopDetectionMetric
        AgentLoopDetectionMetric()
        return "backend pipelines, CPU tokenizers and DeepEval import successfully"

    def interpreters():
        from decompbench.pipelines.degpt_vendor import degpt_python
        from decompbench.pipelines.fidelitygpt_vendor import fidelitygpt_python
        from decomplite.method_worker import _check_interpreter, prepare_degpt_runtime
        result = dict(degpt=degpt_python(), fidelitygpt=fidelitygpt_python())
        private = prepare_degpt_runtime(args.run_root)
        for key, value in result.items():
            _check_interpreter(key, value, str(private) if key == "degpt" else None)
        return result

    def ghidra():
        from decomplite.representations import require_ghidra_version, pseudoc_provenance
        require_ghidra_version("12.1.2")
        return pseudoc_provenance()

    def tokenizers():
        from decomplite.token_policy import check_tokenizers
        return check_tokenizers()

    def ports():
        for port in (11900, 11901):
            with socket.socket() as check_socket:
                check_socket.bind(("127.0.0.1", port))
        return "11900 and 11901 are available"

    check("linux", native)
    check("tools", tools)
    check("gpu3", gpu_identity)
    check("docker", lambda: capture("docker", "info", "--format", "{{json .Runtimes}}"))
    check("python_dependencies", modules)
    check("cpu_tokenizers", tokenizers)
    check("isolated_interpreters", interpreters)
    check("ghidra", ghidra)
    check("worker_and_gateway_ports", ports)
    dump(args.run_root / "host_check.json", dict(checks=checks, errors=errors))
    if errors:
        raise ValueError("host checks failed; see host_check.json: " + json.dumps(errors))
    print("Host checks passed:", json.dumps(checks["gpu3"]), flush=True)
    return checks["gpu3"]


def managed_containers(prefix):
    names = capture("docker", "ps", "--format", "{{.Names}}").splitlines()
    return [name for name in names if name.startswith(prefix + "-vllm-") or name in
            (prefix + "-nova-server", prefix + "-ollama-embed", prefix + "-ollama-embed-gpu3")]


def validate_placement(name):
    info = json.loads(capture("docker", "inspect", name))[0]
    requests = info["HostConfig"].get("DeviceRequests") or []
    if not requests or any(r.get("DeviceIDs") != ["3"] for r in requests):
        raise ValueError(f"refusing to operate on {name}: not exclusively bound to physical GPU 3")
    return dict(container=name, device_requests=requests, image_id=info["Image"], image=info["Config"]["Image"])


def validate_smoked_images(path):
    records = json.loads(path.read_text(encoding="utf-8"))
    for record in records:
        for placement in record.get("placements", []) + ([record["placement"]] if "placement" in record else []):
            current = capture("docker", "image", "inspect", "--format", "{{.Id}}", placement["image"])
            if current != placement["image_id"]:
                raise ValueError("image changed since smoke; repeat smoke: " + placement["image"])


def stop_managed(prefix):
    names = managed_containers(prefix)
    # Validate ALL names before stopping any; a backend .env cannot redirect us.
    for name in names: validate_placement(name)
    if names: subprocess.run(["docker", "stop", *names], check=True)


def probe(requests, base, model, completion, headers):
    from decomplite.token_policy import CONTEXT, model_cards
    cards = model_cards(requests, base, headers)
    card = next((c for c in cards["data"] if c["id"] == model), None)
    if card is None or card.get("max_model_len", 0) < CONTEXT:
        raise ValueError("serving engine does not confirm 65536 context: " + str(card))
    payload = dict(model=model, max_tokens=1, temperature=0)
    payload.update(prompt="int add(int a, int b) {\n    return a + b;\n}"
                   if completion else None)
    if not completion:
        payload.pop("prompt")
        payload["messages"] = [dict(role="user", content="Reply with OK.")]
    # 0.6.4's tokenization request rejects generation-only fields such as
    # max_tokens and temperature. Keep those on the actual generation request.
    tokenization = {key: value for key, value in payload.items() if key in ("model", "prompt", "messages")}
    count = requests.post(base + "/tokenize", headers=headers, json=tokenization, timeout=120)
    count.raise_for_status()
    route = "/v1/completions" if completion else "/v1/chat/completions"
    response = requests.post(base + route, headers=headers, json=payload, timeout=7200)
    response.raise_for_status()
    result = response.json()
    if result.get("usage", {}).get("prompt_tokens") != count.json()["count"]:
        raise ValueError("server tokenizer count differs from actual generation usage")
    if not result.get("choices") or result.get("usage", {}).get("completion_tokens") != 1:
        raise ValueError("one-token generation failed: " + str(result))
    evidence = dict(card=card, tokenization=count.json(), response=result)
    if "position_cache" in cards:
        evidence["position_cache"] = cards["position_cache"]
    return evidence


def smoke(args):
    import re
    import requests
    from decomplite.rerun import checked_configs, dump, execution_env, readiness_identity
    from decomplite.token_policy import endpoints
    checked_configs(args)  # Eligibility is mandatory; hidden suites may be explicitly deferred.
    marker = args.run_root / "GPU_SMOKE_COMPLETE.json"
    marker.unlink(missing_ok=True)
    gpu = host_check(args)
    env = execution_env(args)
    records = []
    headers = ({"Authorization": "Bearer " + os.environ["VLLM_API_KEY"]}
               if os.environ.get("VLLM_API_KEY") else {})
    models = json.loads((Path(__file__).resolve().parents[1] / "models_rerun.yaml").read_text())

    def command(*parts): subprocess.run(list(map(str, parts)), env=env, check=True)
    stop_managed(args.prefix)
    try:
        for target, key in (("llm4decompile_ghidra", "llm4decompile-22b-v2-vllm"),
                            ("gemma4", "gemma4-31b-it-vllm"),
                            ("sk2decompile-struct", "sk2decompile-struct-vllm"),
                            ("sk2decompile-ident", "sk2decompile-ident-vllm"),
                            ("llm4decompile_asm", "llm4decompile-6.7b-v1.5-vllm"),
                            ("sccdec", "sccdec-lora-paper-vllm")):
            if target == "gemma4":
                command(os.sys.executable, Path(__file__).resolve().parents[1] / "scripts/method_gpu.py",
                        "embedding", "--prefix", args.prefix, "--gpu", 3)
                command("docker", "exec", args.prefix + "-ollama-embed-gpu3", "ollama", "pull", "qwen3-embedding:8b")
                embedded = requests.post("http://127.0.0.1:11435/api/embed",
                    json=dict(model="qwen3-embedding:8b", input="decomp-lite readiness"), timeout=600)
                embedded.raise_for_status()  # force the lazy embedder resident beside Gemma
            command("bash", args.run_root / "run_vllm.sh", "switch", target)
            variable = "VLLM_BASE_URL_" + re.sub("[^A-Za-z0-9]", "_", key).upper()
            base = endpoints(args.run_root / "vllm.env")[variable].rstrip("/").removesuffix("/v1")
            record = probe(requests, base, models[key]["model"], models[key].get("completion", False), headers)
            record.update(model=key, placements=[validate_placement(n) for n in managed_containers(args.prefix)])
            records.append(record)
            dump(args.run_root / "gpu_smoke.json", records)
            if target == "gemma4": command("docker", "stop", args.prefix + "-ollama-embed-gpu3")
        command("bash", args.run_root / "run_vllm.sh", "down", "all")
        command("bash", args.run_root / "run_nova.sh")  # launcher already performs one-token warmup
        warmup = Path(os.environ.get("TMPDIR", "/tmp")) / (args.prefix + "-nova-server-warmup.out")
        nova_result = json.loads(warmup.read_text(encoding="utf-8"))
        if nova_result.get("output_tokens") != 1 or nova_result.get("max_new_tokens") != 1:
            raise ValueError("NOVA one-token warmup did not confirm generation: " + str(nova_result))
        records.append(dict(model="nova-6.7b-bcr", placement=validate_placement(args.prefix + "-nova-server"),
                            original_context=16384, original_output_cap=2048, response=nova_result))
        dump(args.run_root / "gpu_smoke.json", records)
        dump(marker, dict(gpu=gpu, identity=readiness_identity(args.run_root, args.backend_root),
                          placement=dict(prefix=args.prefix, sk2_mode=args.sk2_mode)))
    finally:
        stop_managed(args.prefix)
    print("GPU smoke passed: vLLM serves 64K; NOVA retains its original 16K context/2048 output cap. Long-sequence capacity is not established by short probes.")
