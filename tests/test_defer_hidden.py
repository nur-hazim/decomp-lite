"""Explicitly defer hidden suites while keeping generation eligibility mandatory."""
import json
from types import SimpleNamespace

import pytest

from decomplite import hidden_all20 as H, rerun
from decomplite.datasets import Sample
from decomplite.run_control import RunControl


@pytest.mark.parametrize("state", ["missing", "stale", "exposed", "ready"])
def test_deferred_generation_still_requires_current_eligibility(tmp_path, monkeypatch, state):
    args = SimpleNamespace(run_root=tmp_path, backend_root=tmp_path, defer_hidden=True)
    monkeypatch.setattr(rerun, "readiness_identity", lambda *a: dict(code="current"))
    monkeypatch.setattr(H, "verify", lambda *a: pytest.fail("hidden validation was explicitly deferred"))
    if state != "missing":
        (tmp_path / "GENERATION_READY.json").write_text(json.dumps(dict(code="old" if state == "stale" else "current")))
    if state == "exposed":
        (tmp_path / "final_hidden").mkdir()
        (tmp_path / "final_hidden/EXPOSED.json").write_text("{}")
    errors = dict(missing="complete preflight first", stale="changed since preflight", exposed="were exposed")
    if state in errors:
        with pytest.raises(ValueError, match=errors[state]): rerun.checked_configs(args)
    else:
        assert rerun.checked_configs(args) == [tmp_path / "benchmark_exebench.yaml", tmp_path / "benchmark_humaneval.yaml"]


def test_default_execution_still_requires_hidden_validation(tmp_path, monkeypatch):
    args = SimpleNamespace(run_root=tmp_path, backend_root=tmp_path)
    identity = dict(code="current")
    monkeypatch.setattr(rerun, "readiness_identity", lambda *a: identity)
    (tmp_path / "GENERATION_READY.json").write_text(json.dumps(identity))
    with pytest.raises(ValueError, match="complete preflight first"):
        rerun.checked_configs(args)
    (tmp_path / "PREFLIGHT_COMPLETE.json").write_text(json.dumps(identity))
    def fail(*a): raise ValueError("hidden suites incomplete")
    monkeypatch.setattr(H, "verify", fail)
    with pytest.raises(ValueError, match="hidden suites incomplete"):
        rerun.checked_configs(args)


@pytest.mark.parametrize("deferred", [False, True])
def test_deferred_evaluation_is_pending_and_does_not_requeue_successful_generation(tmp_path, monkeypatch, deferred):
    source = tmp_path / "f.c"; source.write_text("int f(void){return 1;}")
    cell = SimpleNamespace(pipeline=SimpleNamespace(name="fixture"), model="m", opt="O0",
        sample=Sample("repo", "f", source), unsupported=None, is_current=lambda: True)
    control = RunControl(SimpleNamespace(run_root=tmp_path), {})
    monkeypatch.setattr(control, "cells", lambda *_: [cell])
    control.finish([tmp_path / "benchmark.yaml"], hidden_evaluation_pending=deferred)
    completion = json.loads((tmp_path / "RUN_COMPLETE.json").read_text())
    queue = json.loads((tmp_path / "retry_queue.json").read_text())["entries"]
    if deferred:
        assert completion["status"] == "generation_concluded_hidden_pending"
        assert completion["hidden_assertions_executed"] == 0
        assert completion["hidden_assertions_not_run"] == completion["hidden_assertions_planned"] == 20
        assert not queue
    else:
        assert next(iter(queue.values()))["reasons"] == ["evaluation_not_run"]
