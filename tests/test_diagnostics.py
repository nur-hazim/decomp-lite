"""Per-pass usage is not inferred from totals; all pipelines retain review artifacts."""
import json
from pathlib import Path
from types import SimpleNamespace

import pytest

from decomplite import diagnostics as D, config
from decomplite.loop_detection import VERSION


def trace(outputs):
    return dict(protocol=VERSION, complete=True, trace=dict(type="agent", name="p", input={}, output="final",
        children=[dict(type="llm", name="m", input={"prompt": "full prompt " + str(i)}, output=value,
                       input_tokens=10, output_tokens=tokens, started_ns=i, children=[])
                  for i, (value, tokens) in enumerate(outputs)]))


def test_sccdec_exposes_each_reported_pass_and_keeps_total_independent():
    meta = dict(output_tokens=150, method_trace=dict(extra=dict(passes=[
        {"pass": 1, "output_tokens": 40}, {"pass": 2, "output_tokens": 110}])))
    result = D.sccdec_usage(meta, "sccdec_author_xarch")
    assert result["SCCDec_Pass1_Output_Tokens"] == 40
    assert result["SCCDec_Pass2_Output_Tokens"] == 110
    assert result["SCCDec_Pass2_Status"] == "completed"
    assert meta["output_tokens"] == 150


@pytest.mark.parametrize("reason,count,status", [("example_none", 0, "not_run"), ("prompt_budget", "", "request_rejected")])
def test_sccdec_skipped_and_rejected_second_pass_are_distinct(reason, count, status):
    meta = dict(method_trace=dict(extra=dict(passes=[{"pass": 1, "output_tokens": 40}], skip_reason=reason)))
    result = D.sccdec_usage(meta, "sccdec_author_xarch")
    assert result["SCCDec_Pass2_Output_Tokens"] == count
    assert result["SCCDec_Pass2_Status"] == status


def test_second_pass_error_preserves_first_pass_usage():
    meta = dict(agent_execution_trace=trace([("first raw answer", 91), (None, None)]))
    result = D.sccdec_usage(meta, "sccdec_author_xarch")
    assert result["SCCDec_Pass1_Output_Tokens"] == 91
    assert result["SCCDec_Pass2_Output_Tokens"] == ""
    assert result["SCCDec_Pass2_Status"] == "error"


@pytest.mark.parametrize("pipeline", list(config.METHOD_INPUTS))
def test_all_eight_pipeline_errors_save_model_outputs_without_overwriting(tmp_path, pipeline):
    meta = dict(agent_execution_trace=trace([("first raw answer", 40), ("second raw answer", 110)]),
                status="error", api_key="do-not-store", worker_job_id="job123")
    root = tmp_path / "errors"
    first = Path(D.save_error(pipeline, "test_real_ex000123", "O2", stage="generation",
                error="deliberate failure", metadata=meta, output="final C", root=root))
    second = Path(D.save_error(pipeline, "test_real_ex000123", "O2", stage="generation",
                error="second attempt", metadata=meta, root=root))
    assert first.parent.name == pipeline + "_test_real_ex000123_O2"
    assert first != second and first.exists() and second.exists()
    assert (first / "model_output_01.txt").read_text() == "first raw answer"
    assert (first / "model_output_02.txt").read_text() == "second raw answer"
    assert (first / "final_output.c").read_text() == "final C"
    saved = json.loads((first / "metadata.json").read_text())
    assert saved["model_output_available"]
    assert "api_key" not in saved["metadata"]
    assert saved["metadata"]["agent_execution_trace"]["trace"]["children"][0]["input"]["prompt"] == "full prompt 0"


def test_failure_before_response_does_not_invent_a_model_output(tmp_path):
    path = Path(D.save_error("nova", "HumanEval_53", "O0", stage="input_preparation",
                            error="unsupported input", root=tmp_path))
    meta = json.loads((path / "metadata.json").read_text())
    assert meta["model_output_available"] is False
    assert meta["model_output_status"]
    assert not list(path.glob("model_output*"))


def test_client_generation_error_retains_earlier_response(tmp_path, monkeypatch):
    from decomplite import benchmark as B
    monkeypatch.setattr(config, "RUN_ROOT", tmp_path)
    source = tmp_path / "f.c"; source.write_text("int f(void){return 1;}")
    sample = SimpleNamespace(repo="test_real", name="f", source_path=source)
    pipeline = SimpleNamespace(name="degpt", method=None, spec=lambda model: {})
    cell = SimpleNamespace(sample=sample, pipeline=pipeline, opt="O2", model="gemma",
        out_path=tmp_path / "results/f.c", meta_path=tmp_path / "results/f.json", is_current=lambda: False)
    namespace = {"__name__": "decomplite.llm"}
    exec("def call():\n return {'text':'partial model answer','output_tokens':37}", namespace)
    def fail(*args, **kwargs):
        namespace["call"]()
        raise RuntimeError("later stage failed")
    monkeypatch.setattr(B, "run_pipeline", fail)
    result = B.decompile_cell(SimpleNamespace(identity_manifest=None), cell, force=True)
    assert result.startswith("error:")
    meta = json.loads(cell.meta_path.read_text())
    artifact = Path(meta["error_artifact"])
    assert (artifact / "model_output_01.txt").read_text() == "partial model answer"
    assert "later stage failed" in (artifact / "metadata.json").read_text()


def test_intermediate_failed_checks_are_preserved_without_counting_skipped_checks():
    record = trace([])
    record["trace"]["children"] = [
        dict(type="tool", name="evaluate_syntax", input={"code": "bad candidate"}, output=[False, "syntax error"]),
        dict(type="tool", name="evaluate_all", input={"code": "next candidate"}, output={
            "syntax": {"pass": True}, "compilation": {"pass": False, "message": "Skipped"}}),
        dict(type="tool", name="harness", input={"code": "later candidate"}, output={"compile_ok": 1, "test_passed": 0}),
    ]
    failures = D.validation_failures(record)
    assert [f["tool"] for f in failures] == ["evaluate_syntax", "harness"]
    assert failures[0]["input"]["code"] == "bad candidate"
