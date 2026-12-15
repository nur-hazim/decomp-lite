import json
from pathlib import Path
from types import SimpleNamespace

import pytest

from decomplite import sk2_diagnostic as D


def artifact(root, **changes):
    path = root / "errors/sk2decompile_function_O0/attempt/metadata.json"
    path.parent.mkdir(parents=True, exist_ok=True)
    record = dict(pipeline="sk2decompile", stage="model_request", metadata=dict(request={
        "model": "sk2decompile-struct-6.7b", "prompt": "exact archived input", "max_tokens": 32768,
        "temperature": 0}))
    record.update(changes)
    path.write_text(json.dumps(record))
    return path


def test_archive_keeps_the_exact_request(tmp_path):
    path = artifact(tmp_path)
    record, payload, target = D.archived_request(path, tmp_path)
    assert target == "sk2decompile-struct"
    assert payload == record["metadata"]["request"]
    assert payload["max_tokens"] == 32768
    with pytest.raises(ValueError, match="below this run"):
        D.archived_request(path, tmp_path / "other_run")


def test_unfinished_main_run_blocks_diagnosis(tmp_path, monkeypatch):
    from decomplite import rerun_host as H
    monkeypatch.setattr(H, "gpu_identity", lambda: pytest.fail("must not touch GPU before main conclusion"))
    with pytest.raises(ValueError, match="main run must conclude"):
        D.idle_gpu(SimpleNamespace(run_root=tmp_path))


@pytest.mark.parametrize("busy_port", [False, True])
@pytest.mark.parametrize("cancelled", [False, True])
def test_active_gpu_or_gateway_blocks_diagnosis(tmp_path, monkeypatch, busy_port, cancelled):
    from decomplite import rerun_host as H
    if not cancelled: (tmp_path / "RUN_COMPLETE.json").write_text("{}")
    class Probe:
        def __enter__(self): return self
        def __exit__(self, *_): pass
        def bind(self, *_):
            if busy_port: raise OSError("port busy")
    monkeypatch.setattr(D.socket, "socket", Probe)
    monkeypatch.setattr(H, "gpu_identity", lambda: dict(uuid="GPU-three"))
    monkeypatch.setattr(H, "capture", lambda *a: "GPU-three, 12345")
    with pytest.raises(ValueError, match="port .* busy" if busy_port else "active compute process"):
        D.idle_gpu(SimpleNamespace(run_root=tmp_path, allow_cancelled_run=cancelled))


def test_cancelled_run_can_be_diagnosed_only_after_ports_and_gpu_are_idle(tmp_path, monkeypatch):
    from decomplite import rerun_host as H
    checked = []
    class Probe:
        def __enter__(self): return self
        def __exit__(self, *_): pass
        def bind(self, address): checked.append(address)
    monkeypatch.setattr(D.socket, "socket", Probe)
    monkeypatch.setattr(H, "gpu_identity", lambda: dict(uuid="GPU-three", physical_index="3"))
    monkeypatch.setattr(H, "capture", lambda *a: "GPU-other, 12345")
    assert D.idle_gpu(SimpleNamespace(run_root=tmp_path, allow_cancelled_run=True))["physical_index"] == "3"
    assert checked == [("127.0.0.1", 11900), ("127.0.0.1", 11901)]
    assert not (tmp_path / "RUN_COMPLETE.json").exists()


@pytest.mark.parametrize("confirmed", [False, True])
def test_prepare_hidden_requires_completion_or_explicit_cancellation(tmp_path, monkeypatch, confirmed):
    import sys
    from decomplite import rerun as R, hidden_all20 as H
    root = tmp_path / "run"
    argv = ["rerun", "prepare-hidden", "--run-root", str(root), "--backend-root", str(tmp_path / "backend")]
    if confirmed: argv.append("--allow-cancelled-run")
    monkeypatch.setattr(sys, "argv", argv)
    monkeypatch.setattr(sys, "path", list(sys.path))
    for name in ("DECOMPLITE_RUN_ROOT", "DECOMPLITE_RERUN", "A4D_AUTHOR_MAX_TOKENS", "DEGPT_MAX_TOKENS", "FIDELITYGPT_MAX_TOKENS"):
        monkeypatch.setenv(name, "before-test")
    calls = []
    monkeypatch.setattr(D, "idle_gpu", lambda args: calls.append("idle"))
    monkeypatch.setattr(H, "generate", lambda *a, **kw: calls.append("reference-generation"))
    if confirmed:
        R.main()
        assert calls == ["idle", "reference-generation"]
    else:
        with pytest.raises(SystemExit) as error: R.main()
        assert error.value.code == 2 and calls == []
    assert not (root / "RUN_COMPLETE.json").exists()


@pytest.mark.parametrize("failure", ["empty_500", "connection_reset", "success"])
def test_one_replay_preserves_evidence_and_stops_only_its_container(tmp_path, monkeypatch, failure):
    import requests
    from decomplite import rerun as R, rerun_host as H
    path = artifact(tmp_path)
    args = SimpleNamespace(run_root=tmp_path, backend_root=tmp_path, prefix="ours", error_artifact=path)
    monkeypatch.setattr(D, "idle_gpu", lambda *a: dict(uuid="GPU-three", physical_index="3"))
    monkeypatch.setattr(R, "verify_model_settings", lambda *a: {})
    monkeypatch.setattr(R, "launchers", lambda *a: None)
    monkeypatch.setattr(R, "execution_env", lambda *a: {})
    monkeypatch.setattr(H, "validate_placement", lambda name: checked.append(name))
    monkeypatch.setattr(H, "capture", lambda *a: '[{"Id":"owned-container","Config":{"Env":["HF_TOKEN=private-test-value"]}}]')
    calls, checked, requests_sent = [], [], []
    class Process:
        returncode = 0
        def __init__(self, parts, **kwargs):
            self.launcher = parts[0] == "bash"
            self.poll_count = 0
            kwargs["stdout"].write("launcher ready\n" if self.launcher else "CUDA diagnostic traceback\n")
            kwargs["stdout"].flush()
        def poll(self):
            self.poll_count += 1
            return None if self.launcher and self.poll_count == 1 else 0
        def wait(self, **kwargs): return 0
    def command(parts, **kwargs):
        calls.append(parts)
        if parts[1:3] == ["container", "inspect"]:
            return SimpleNamespace(returncode=1)
        if parts[1:3] == ["inspect", "--format"]:
            return SimpleNamespace(returncode=0, stdout="owned-container\n")
        return SimpleNamespace(returncode=0)
    def post(url, **kwargs):
        requests_sent.append((url, kwargs["json"]))
        if failure == "connection_reset": raise requests.ConnectionError("reset by peer")
        return SimpleNamespace(status_code=500 if failure == "empty_500" else 200,
                               content=b"" if failure == "empty_500" else b'{"choices":[]}', headers={})
    monkeypatch.setattr(D.subprocess, "Popen", Process)
    monkeypatch.setattr(D.subprocess, "run", command)
    monkeypatch.setattr(D.time, "sleep", lambda *_: None)
    monkeypatch.setattr(requests, "post", post)
    from test_vllm_position_cache import audit
    monkeypatch.setattr(requests, "get", lambda *a, **kw: SimpleNamespace(
        content=json.dumps(audit()).encode(), raise_for_status=lambda: None, json=audit))
    if failure == "success": D.run(args)
    else:
        with pytest.raises(ValueError, match="did not complete cleanly"): D.run(args)
    assert len(requests_sent) == 1
    assert requests_sent[0][0] == "http://127.0.0.1:10002/v1/completions"
    assert requests_sent[0][1] == json.loads(path.read_text())["metadata"]["request"]
    assert [p for p in calls if len(p)>1 and p[1] == "stop"] == [["docker", "stop", "--time", "15", "owned-container"]]
    output = next((tmp_path / "diagnostics").iterdir())
    assert "CUDA diagnostic traceback" in (output / "server.log").read_text()
    state = json.loads((output / "status.json").read_text())
    assert state["cleanup_started_utc"] and state["finished_utc"]
    assert "private-test-value" not in (output / "container_before_stop.json").read_text()
    assert not (tmp_path / "results").exists()
