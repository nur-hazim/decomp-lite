from contextlib import contextmanager
import json
from types import SimpleNamespace

import pytest

from decomplite import rerun, rerun_host


def test_gpu_uuid_retains_physical_gpu3_when_container_index_is_remapped(monkeypatch):
    monkeypatch.setenv("DECOMPLITE_GPU_UUID", "GPU-physical-three")
    monkeypatch.setattr(rerun_host, "capture", lambda *a: "0, GPU-physical-three, NVIDIA H200, 143771, 570.1")
    result = rerun_host.gpu_identity()
    assert result["physical_index"] == "3" and result["visible_index"] == "0"
    monkeypatch.setattr(rerun_host, "capture", lambda *a: "0, GPU-wrong, NVIDIA H200, 143771, 570.1")
    with pytest.raises(ValueError): rerun_host.gpu_identity()


def test_wrong_gpu_container_aborts_before_stopping_any_container(monkeypatch):
    monkeypatch.setattr(rerun_host, "managed_containers", lambda p: ["ours-vllm-good", "ours-nova-server"])
    def inspect(*args):
        gpu = "0" if args[-1] == "ours-nova-server" else "3"
        return json.dumps([dict(HostConfig=dict(DeviceRequests=[dict(DeviceIDs=[gpu])]),
                                Image="sha256:image", Config=dict(Image="ours:tag"))])
    monkeypatch.setattr(rerun_host, "capture", inspect)
    monkeypatch.setattr(rerun_host.subprocess, "run", lambda *a, **k: pytest.fail("must not stop any container"))
    with pytest.raises(ValueError, match="physical GPU 3"): rerun_host.stop_managed("ours")


def test_ineligible_humaneval_blocks_smoke_before_any_inference(tmp_path, monkeypatch):
    args = SimpleNamespace(run_root=tmp_path)
    monkeypatch.setattr(rerun_host, "host_check", lambda a: pytest.fail("must check eligibility first"))
    with pytest.raises(ValueError, match="complete preflight first"): rerun_host.smoke(args)


@pytest.mark.parametrize("fail_stage", [None, "exebench_launch_llm4decompile_ghidra", "gateway", "humaneval_worker"])
@pytest.mark.parametrize("defer_hidden", [False, True])
def test_consecutive_runner_closes_each_dataset_worker_and_scores_hidden_last(tmp_path, monkeypatch, fail_stage, defer_hidden):
    from decomplite import hidden_all20
    from decomplite import benchmark as bench, config
    from decomplite.config import Pipeline
    from decomplite.datasets import Sample
    from decomplite.method_worker import BINDINGS
    from decomplite.run_control import RunControl
    configs = [tmp_path / f"benchmark_{name}.yaml" for name in ("exebench", "humaneval")]
    for cfg in configs: cfg.write_text("repos: [{functions: [first]}]")
    args = SimpleNamespace(run_root=tmp_path, backend_root=tmp_path / "backend", prefix="ours", gpu=3,
                           sk2_mode="swap", workers=4, defer_hidden=defer_hidden)
    identity, gpu = {"code": "unchanged"}, {"uuid": "GPU-three"}
    (tmp_path / "GPU_SMOKE_COMPLETE.json").write_text(json.dumps(dict(gpu=gpu, identity=identity,
        placement=dict(prefix="ours", sk2_mode="swap"))))
    monkeypatch.setattr(rerun, "checked_configs", lambda a: configs)
    monkeypatch.setattr(rerun, "readiness_identity", lambda *a: identity)
    monkeypatch.setattr(rerun_host, "gpu_identity", lambda: gpu)
    monkeypatch.setattr(rerun_host, "host_check", lambda a: gpu)
    monkeypatch.setattr(rerun_host, "validate_smoked_images", lambda p: None)
    events = []
    @contextmanager
    def service(command, log, env):
        events.append(("start", log.name))
        try: yield None
        finally: events.append(("stop", log.name))
    @contextmanager
    def managed(prefix): yield
    monkeypatch.setattr(rerun, "service", service)
    monkeypatch.setattr(rerun, "managed_session", managed)
    def wait(url, proc):
        if fail_stage == "gateway" and ":11901/" in url: raise RuntimeError("fixture gateway startup failure")
        if fail_stage == "humaneval_worker" and ":11900/" in url and ("start", "humaneval_worker.log") in events:
            raise RuntimeError("fixture HumanEval worker startup failure")
        return {}
    monkeypatch.setattr(rerun, "wait_http", wait)
    monkeypatch.setattr(bench, "RESULTS_DIR", tmp_path / "results")
    monkeypatch.setattr(config, "RUN_ROOT", tmp_path)
    source = tmp_path / "first.c"; source.write_text("int first(void){return 0;}")
    def fake_cells(self, path, pipelines=None):
        if path not in self.catalog:
            sample = Sample("multipl_e_humaneval" if "humaneval" in path.stem else "exebench_test_real", "first", source)
            cells = [bench.Cell(sample, "O0", model, Pipeline(name, ("asm",), (), (), "none", 1,
                        method=name, model=model)) for name, model in BINDINGS.items()]
            self.catalog[path] = (None, cells)
        return [c for c in self.catalog[path][1] if not pipelines or c.pipeline.name in pipelines.split(",")]
    monkeypatch.setattr(RunControl, "cells", fake_cells)
    def command(self, stage, command, cells=()):
        events.append(("command", list(map(str, command))))
        if stage == fail_stage:
            self.record(stage, RuntimeError("fixture deployment failure"), cells)
            return False
        return True
    monkeypatch.setattr(RunControl, "command", command)
    monkeypatch.setattr(hidden_all20, "evaluate", lambda *a: events.append(("hidden", None)))
    rerun.run(args)
    assert events.index(("stop", "exebench_worker.log")) < events.index(("start", "humaneval_worker.log"))
    if defer_hidden:
        assert ("hidden", None) not in events
        assert (tmp_path / "HIDDEN_EVALUATION_PENDING.json").is_file()
        assert not (tmp_path / "final_hidden/EXPOSED.json").exists()
    else:
        assert events.index(("stop", "humaneval_worker.log")) < events.index(("hidden", None))
    for cfg in configs:
        cells = [c for kind, c in events if kind == "command" and str(cfg) in c]
        stages = [c[c.index("--phase") + 1] for c in cells]
        assert stages[0] == "build" and stages[-1] == "eval"
        pipelines = {c[c.index("--filter-pipeline") + 1] for c in cells if "--filter-pipeline" in c}
        expected = set(BINDINGS)
        if fail_stage == "exebench_launch_llm4decompile_ghidra" and cfg == configs[0]: expected.remove("llm4decompile_ghidra")
        if fail_stage == "gateway": expected = {"nova"}
        if fail_stage == "humaneval_worker" and cfg == configs[1]: expected = set()
        assert pipelines == expected
    complete = json.loads((tmp_path / "RUN_COMPLETE.json").read_text())
    assert complete["planned_cells"] == 16
    if defer_hidden:
        assert complete["status"] == "generation_concluded_hidden_pending"
        assert complete["hidden_assertions_planned"] == complete["hidden_assertions_not_run"] == 320
        assert complete["hidden_assertions_executed"] == 0
    if fail_stage:
        assert complete["runtime_stage_errors"] >= 1
        assert list((tmp_path / "errors").rglob("metadata.json"))
    env = rerun.execution_env(args)
    assert env["VLLM_GPU"] == env["NOVA_GPU"] == "3" and env["VLLM_TP"] == "1"
    assert env["DECOMPLITE_CONTAINER_PREFIX"] == "ours"


def test_smoke_records_all_checkpoints_and_cleans_up(tmp_path, monkeypatch):
    import requests
    from decomplite import token_policy
    args = SimpleNamespace(run_root=tmp_path, backend_root=tmp_path / "backend", prefix="ours", gpu=3,
                           sk2_mode="swap", workers=4)
    monkeypatch.setattr(rerun, "checked_configs", lambda a: [])
    monkeypatch.setattr(rerun, "readiness_identity", lambda *a: {"code": "current"})
    monkeypatch.setattr(rerun_host, "host_check", lambda a: {"uuid": "GPU-three"})
    monkeypatch.setenv("TMPDIR", str(tmp_path))
    stopped, launched = [], []
    monkeypatch.setattr(rerun_host, "stop_managed", lambda p: stopped.append(p))
    monkeypatch.setattr(rerun_host, "managed_containers", lambda p: [])
    monkeypatch.setattr(rerun_host, "validate_placement", lambda n: {"container": n})
    monkeypatch.setattr(rerun_host, "probe", lambda *a: {"response": {"choices": ["one token"]}})
    models = json.loads((rerun.ROOT / "models_rerun.yaml").read_text())
    exports = {"VLLM_BASE_URL_" + key.upper().replace("-", "_").replace(".", "_"): "http://upstream"
               for key in models}
    monkeypatch.setattr(token_policy, "endpoints", lambda p: exports)
    class Response:
        def raise_for_status(self): pass
        def json(self): return {"count": 12}
    monkeypatch.setattr(requests, "post", lambda *a, **kw: Response())
    def command(parts, **kwargs):
        launched.append(list(map(str, parts)))
        if str(tmp_path / "run_nova.sh") in parts:
            (tmp_path / "ours-nova-server-warmup.out").write_text(json.dumps(
                dict(output_tokens=1, max_new_tokens=1, input_tokens=12, text="one token")))
    monkeypatch.setattr(rerun_host.subprocess, "run", command)
    rerun_host.smoke(args)
    records = json.loads((tmp_path / "gpu_smoke.json").read_text())
    assert len(records) == 7 and len({r["model"] for r in records}) == 7
    assert records[-1]["response"]["output_tokens"] == 1
    assert (tmp_path / "GPU_SMOKE_COMPLETE.json").is_file()
    assert stopped == ["ours", "ours"]
    targets = [p[-1] for p in launched if "switch" in p]
    assert targets[2:4] == ["sk2decompile-struct", "sk2decompile-ident"]


def test_generation_probe_rejects_a_tokenizer_usage_mismatch(monkeypatch):
    monkeypatch.setattr("decomplite.token_policy.model_cards", lambda *a: {"data": [{"id": "model", "max_model_len": 65536}]})
    class Response:
        def __init__(self, result): self.result = result
        def raise_for_status(self): pass
        def json(self): return self.result
    def post(url, **kw):
        return Response({"count": 8} if url.endswith("/tokenize") else
                        {"usage": {"prompt_tokens": 9, "completion_tokens": 1}, "choices": [{"text": "x"}]})
    with pytest.raises(ValueError, match="differs from actual generation"):
        rerun_host.probe(SimpleNamespace(post=post), "http://server", "model", True, {})


@pytest.mark.parametrize("completion", [False, True])
def test_probe_uses_the_pinned_tokenization_schema(monkeypatch, completion):
    monkeypatch.setattr("decomplite.token_policy.model_cards", lambda *a: {"data": [{"id": "model", "max_model_len": 65536}]})
    calls = []
    class Response:
        def __init__(self, result): self.result = result
        def raise_for_status(self): pass
        def json(self): return self.result
    def post(url, **kwargs):
        payload = kwargs["json"]
        calls.append((url, payload))
        if url.endswith("/tokenize"):
            assert set(payload) == {"model", "prompt" if completion else "messages"}
            return Response({"count": 8, "max_model_len": 65536})
        assert payload["max_tokens"] == 1 and payload["temperature"] == 0
        return Response({"usage": {"prompt_tokens": 8, "completion_tokens": 1}, "choices": [{"text": "x"}]})
    rerun_host.probe(SimpleNamespace(post=post), "http://server", "model", completion, {})
    assert len(calls) == 2
