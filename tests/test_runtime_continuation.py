import csv
import json
from pathlib import Path
import sys
from types import SimpleNamespace

import pytest

from decomplite import benchmark as B, hidden_all20 as H, humaneval_asserts as A
from decomplite.config import Pipeline
from decomplite.datasets import Sample
from decomplite.run_control import RunControl


def test_failed_runtime_command_does_not_block_the_next_command(tmp_path):
    control = RunControl(SimpleNamespace(run_root=tmp_path), {})
    assert not control.command("first", [sys.executable, "-c", "print('fixture evidence'); raise RuntimeError('fixture')"])
    assert control.command("second", [sys.executable, "-c", "print('next stage ran')"])
    events = [json.loads(x) for x in (tmp_path / "runtime_errors.jsonl").read_text().splitlines()]
    assert len(events) == 1 and events[0]["stage"] == "first"
    assert "fixture evidence" in Path(events[0]["log"]).read_text()


def test_generation_infrastructure_error_is_recorded_per_cell(tmp_path, monkeypatch):
    from decomplite import config
    monkeypatch.setattr(config, "RUN_ROOT", tmp_path)
    monkeypatch.setattr(B, "RESULTS_DIR", tmp_path / "results")
    source = tmp_path / "f.c"; source.write_text("int f(void){return 0;}")
    pl = Pipeline("fixture", ("asm",), (), (), "none", 1, method="nova", model="fixture")
    cell = B.Cell(Sample("repo", "f", source), "O0", "fixture", pl)
    def fail(*a, **kw): raise B.B.ToolchainError("fixture temporary worker failure")
    monkeypatch.setattr(B, "run_pipeline", fail)
    assert B.decompile_cell(SimpleNamespace(identity_manifest=None), cell, force=False).startswith("error:")
    assert cell.meta()["status"] == "error"
    assert Path(cell.meta()["error_artifact"]).is_dir()


def test_stage_failure_archives_available_partial_model_responses(tmp_path, monkeypatch):
    from decomplite import config
    monkeypatch.setattr(config, "RUN_ROOT", tmp_path)
    monkeypatch.setattr(B, "RESULTS_DIR", tmp_path / "results")
    source = tmp_path / "f.c"; source.write_text("int f(void){return 0;}")
    cell = B.Cell(Sample("repo", "f", source), "O0", "fixture", Pipeline("fixture", ("asm",), (), (), "none", 1))
    cell.meta_path.parent.mkdir(parents=True)
    cell.meta_path.write_text(json.dumps(dict(status="error", turns=[dict(raw_text="first model response")], output_tokens=37)))
    control = RunControl(SimpleNamespace(run_root=tmp_path), {})
    control.record("fixture_stage", RuntimeError("later stage error"), [cell])
    artifact = Path(cell.meta()["error_artifact"])
    assert (artifact / "model_output_01.txt").read_text() == "first model response"
    assert json.loads((artifact / "metadata.json").read_text())["model_output_available"] is True
    assert cell.meta()["output_tokens"] == 37


def test_hidden_and_original_runtime_failures_do_not_block_later_cells(tmp_path, monkeypatch):
    from decomplite import diagnostics
    monkeypatch.setattr(B, "RESULTS_DIR", tmp_path / "results")
    cells = []
    pl = Pipeline("fixture", ("asm",), (), (), "none", 1)
    for i in range(2):
        source = tmp_path / (f"f{i}.c")
        source.write_text(f"int f{i}(void){{return {i};}}")
        cell = B.Cell(Sample("multipl_e_humaneval", f"f{i}", source), "O0", "fixture", pl)
        cell.out_path.parent.mkdir(parents=True, exist_ok=True)
        cell.out_path.write_text(source.read_text())
        cell.meta_path.write_text(json.dumps(dict(spec=pl.spec("fixture"))))
        cells.append(cell)
    manifest = {"entries": {"multipl_e_humaneval/" + c.sample.name: {"sha256": "fixture"} for c in cells}}
    monkeypatch.setattr(H, "verify", lambda *a: (manifest, cells))
    monkeypatch.setattr(H, "load_suite", lambda *a, **kw: ({}, "fixture"))
    monkeypatch.setattr(A, "assertion_source", lambda *a: ("", "", [1, 2, 3]))
    monkeypatch.setattr(diagnostics, "save_error", lambda *a, **kw: "fixture-error-artifact")
    def hidden(sample, *args, **kwargs):
        if sample.name == "f0": raise RuntimeError("fixture hidden evaluator crash")
        return dict(hidden_test_total=20, hidden_test_pass=20, hidden_test_failed=0,
                    hidden_test_executed=20, hidden_test_not_run=0, hidden_test_passed=1,
                    assertions=[dict(index=i, passed=True, status="pass") for i in range(20)])
    def original(sample, *args, **kwargs):
        if sample.name == "f0": raise RuntimeError("fixture original evaluator crash")
        return dict(assert_total=3, assert_pass=3, assert_failed=0, assert_executed=3, assert_not_run=0,
                    test_passed=1, assertions=[dict(index=i, passed=True, status="pass") for i in range(3)])
    monkeypatch.setattr(H, "score_hidden", hidden)
    monkeypatch.setattr(A, "evaluate", original)
    H.evaluate([], tmp_path / "suites", tmp_path / "final")
    with (tmp_path / "final/summary.csv").open() as f: rows = list(csv.DictReader(f))
    assert len(rows) == 2
    assert rows[0]["execution_status"] == "error" and rows[0]["combined_assert_not_run"] == "23"
    assert rows[1]["combined_assert_pass"] == rows[1]["combined_assert_executed"] == "23"
    with (tmp_path / "final/assertions.csv").open() as f: records = list(csv.DictReader(f))
    assert len(records) == 46


def test_original_assertion_executor_failure_keeps_earlier_and_later_observations(tmp_path, monkeypatch):
    from test_humaneval_asserts import sample_fixture
    sample = sample_fixture(tmp_path)
    monkeypatch.setattr(A.B, "toolchain", lambda: SimpleNamespace(cc="fixture"))
    monkeypatch.setattr(A, "compile_c", lambda *a, **kw: None)
    def execute(args, *a):
        index = int(args[-1])
        if index == 1: raise OSError("fixture temporary executor error")
        return A.completion_marker(index).encode(), "ok"
    monkeypatch.setattr(A, "run", execute)
    result = A.evaluate(sample, sample.source_path.read_text())
    assert (result["assert_total"], result["assert_pass"], result["assert_failed"], result["assert_executed"], result["assert_not_run"]) == (3, 2, 0, 2, 1)
    assert [r["status"] for r in result["assertions"]] == ["pass", "not_run_runtime_error", "pass"]


def test_hidden_executor_failure_keeps_other_nineteen_observations(tmp_path, monkeypatch):
    def execute(binary, work, argument, timeout):
        if argument == 1: raise OSError("fixture temporary hidden executor error")
        return argument, "ok"
    monkeypatch.setattr(H, "adapter", lambda *a: SimpleNamespace(build=lambda *a, **kw: "fixture", execute=execute))
    suite = dict(cases=[dict(input=i, output=i) for i in range(20)])
    result = H.score_hidden(SimpleNamespace(repo="fixture"), "candidate", suite, 3)
    assert (result["hidden_test_total"], result["hidden_test_pass"], result["hidden_test_failed"],
            result["hidden_test_executed"], result["hidden_test_not_run"]) == (20, 19, 0, 19, 1)
    assert len(result["assertions"]) == 20 and result["assertions"][1]["status"] == "not_run_runtime_error"
