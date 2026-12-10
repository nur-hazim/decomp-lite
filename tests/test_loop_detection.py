"""Check the actual pinned DeepEval metric, missing data, and runtime trace capture."""
import json
from pathlib import Path
import socket
import sys
import time
from types import SimpleNamespace

import pytest

from decomplite import loop_detection as L


def span(kind="agent", name="test", inputs=None, output="", children=None):
    return dict(type=kind, name=name, input={} if inputs is None else inputs,
                output=output, children=children or [])


def measure(trace):
    pytest.importorskip("deepeval")
    return L.evaluate(dict(agent_execution_trace=dict(protocol=L.VERSION, complete=True, trace=trace)))


def test_no_trace_is_unknown_not_a_clean_run_or_old_token_flag():
    result = L.evaluate({"Is_Overtoken": 1, "output_tokens": 32768})
    assert result["Agent_Loop_Score"] == result["Is_Loop"] == ""
    assert result["Agent_Loop_Status"] == "unknown"
    assert result["Is_Overtoken"] == ""


def test_incomplete_trace_is_unknown():
    result = L.evaluate(dict(agent_execution_trace=dict(protocol=L.VERSION, complete=False, trace=span())))
    assert result["Agent_Loop_Status"] == "incomplete_trace"
    assert result["Agent_Loop_Score"] == ""


def test_actual_sdk_clean_trace_is_one_and_offline(monkeypatch):
    # Disable telemetry before any package import. Forbid network connections.
    monkeypatch.setenv("DEEPEVAL_TELEMETRY_OPT_OUT", "YES")
    monkeypatch.setattr(socket.socket, "connect", lambda *a, **k: pytest.fail("metric attempted a network call"))
    result = measure(span(children=[span("llm", output="short response")]))
    assert result["Agent_Loop_Score"] == 1.0
    assert result["Is_Loop"] == 0
    assert result["Is_Overtoken"] == 0
    assert result["Agent_Loop_Status"] == "measured"


@pytest.mark.parametrize("repeats,subscore,score", [(2, 1, 1), (3, .5, .8), (6, 0, .6)])
def test_actual_sdk_repetition_uses_documented_thresholds(repeats, subscore, score):
    result = measure(span(children=[span("tool", "compiler", {"code": "same source"}) for _ in range(repeats)]))
    assert result["Agent_Loop_Tool_Repetition"] == subscore
    assert result["Agent_Loop_Score"] == pytest.approx(score)
    assert result["Is_Overtoken"] == 0


def test_changed_tool_inputs_and_sibling_calls_are_not_recursive_cycles():
    result = measure(span(children=[span("tool", "compiler", {"code": str(i)}) for i in range(8)]))
    assert result["Agent_Loop_Score"] == 1
    assert result["Agent_Loop_Call_Graph_Cycles"] == 1


def test_actual_sdk_combines_three_signals_and_preserves_score_direction():
    output = " ".join("meaningfulword" + str(i) for i in range(30))
    recursive = span("agent", "recursive", {"x": 1}, children=[span("agent", "recursive", {"x": 1})])
    trace = span(children=[span("tool", "validator", {"code": "unchanged"}) for _ in range(6)] +
                 [span("llm", output=output), span("llm", output=output), recursive])
    result = measure(trace)
    assert result["Agent_Loop_Score"] == 0
    assert result["Is_Loop"] == 1
    assert result["Is_Overtoken"] == 1
    assert result["Agent_Loop_Reasoning_Stagnation"] == result["Agent_Loop_Call_Graph_Cycles"] == 0
    assert result["Agent_Loop_Reason"]


def test_short_outputs_are_not_forced_into_stagnation():
    result = measure(span(children=[span("llm", output="int f(){return 1;}")] * 2))
    assert result["Agent_Loop_Reasoning_Stagnation"] == 1


def test_recorder_captures_real_call_inputs_outputs_and_restores_profiler():
    namespace = {"__name__": "decompbench.llms.registry"}
    exec("def call(model_key, system, user):\n return {'text': 'actual output'}", namespace)
    before = sys.getprofile()
    with L.Recorder("pipeline", {"function": "f"}) as recorder:
        namespace["call"]("model", "system", "full input")
    assert sys.getprofile() is before
    record = recorder.finish("final", expected_calls=1)
    assert record["complete"] is True
    child = record["trace"]["children"][0]
    assert child["type"] == "llm"
    assert child["input"]["user"] == "full input"
    assert child["output"] == "actual output"


def test_missing_external_calls_make_record_incomplete():
    with L.Recorder("external_pipeline", {}) as recorder:
        pass
    assert recorder.finish("final", expected_calls=3)["complete"] is False


def test_gateway_journal_merges_external_calls_but_not_previous_attempts(tmp_path):
    with L.Recorder("external", {}) as recorder:
        start = time.time_ns(); end = time.time_ns()
    event = dict(type="llm", name="client", input={"prompt": "actual"}, output="actual output",
                 children=[], started_ns=start, ended_ns=end)
    old = dict(event, started_ns=1, ended_ns=2)
    path = tmp_path / "journal.jsonl"
    path.write_text(json.dumps(old) + "\n" + json.dumps(event) + "\n")
    record = recorder.finish("final", expected_calls=1, journal=path)
    assert record["complete"] and record["observed_llm_calls"] == 1


def test_journal_does_not_duplicate_already_traced_llm_calls(tmp_path):
    namespace = {"__name__": "decompbench.llms.registry", "time": time}
    exec("def call():\n global interval\n interval=(time.time_ns(), time.time_ns())\n return {'text':'answer'}", namespace)
    with L.Recorder("p", {}) as recorder:
        namespace["call"]()
    start, end = namespace["interval"]
    event = dict(type="llm", name="gateway", input={}, output="answer", children=[], started_ns=start, ended_ns=end)
    path = tmp_path / "trace.jsonl"; path.write_text(json.dumps(event) + "\n")
    assert recorder.finish("answer", expected_calls=1, journal=path)["observed_llm_calls"] == 1
