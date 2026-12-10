"""Local execution traces and the pinned DeepEval AgentLoopDetectionMetric.

No traces are uploaded. Missing/incomplete historical traces remain unknown;
token exhaustion is never used as a proxy for agent looping.
"""
from __future__ import annotations

import importlib.metadata
import inspect
import json
import os
from pathlib import Path
import sys
import time

VERSION = "deepeval-agent-loop-v1"
SDK_VERSION = "4.3.7"
THRESHOLD = 0.5
FIELDS = ("Is_Overtoken", "Agent_Loop_Score", "Is_Loop", "Agent_Loop_Tool_Repetition",
          "Agent_Loop_Reasoning_Stagnation", "Agent_Loop_Call_Graph_Cycles",
          "Agent_Loop_Reason", "Agent_Loop_Status", "Agent_Loop_Metric_Version")


def safe(value):
    if value is None or isinstance(value, (bool, int, float, str)):
        return value
    if isinstance(value, (list, tuple)):
        return [safe(v) for v in value]
    if isinstance(value, dict):
        return {str(k): safe(v) for k, v in value.items() if str(k).lower() not in ("api_key", "authorization")}
    return str(value)


class Recorder:
    """Trace actual Python agent/LLM/oracle boundaries without editing the backend.

    The per-thread profile hook also sees lazily imported oracle implementations.
    Gateway journals supply LLM spans from isolated DeGPT/FidelityGPT processes.
    Hidden final evaluation is outside this recording scope.
    """
    def __init__(self, name, inputs):
        self.trace = dict(type="agent", name=name, input=safe(inputs), output=None,
                          children=[], started_ns=time.time_ns())
        self.frames = {}
        self.stack = []

    @staticmethod
    def kind(frame):
        module = frame.f_globals.get("__name__", "")
        name = frame.f_code.co_name
        # Coroutine/generator resumptions emit repeated profile call/return events;
        # do not misrepresent those resumptions as repeated agent invocations.
        if frame.f_code.co_flags & (inspect.CO_COROUTINE | inspect.CO_GENERATOR | inspect.CO_ASYNC_GENERATOR):
            return None
        if ((module == "decompbench.llms.registry" and name == "call") or
            (module == "decomplite.llm" and name == "call") or
            (module.endswith(("nova_vendor._nova_client", "nova_vendor._nova_runtime")) and name == "generate")):
            return "llm"
        allowed = module.startswith(("decompbench.pipelines.", "decomplite.humaneval_support.", "decomplite.hidden_cases.agent"))
        if allowed and name in ("run", "refine"):
            return "agent"
        if ((allowed and (name.startswith("evaluate_") or name in ("evaluate_func", "_run_tests", "_build_example"))) or
            (module == "decomplite.evaluate" and name in ("harness", "feedback", "standalone_compile"))):
            return "tool"
        return None

    def profile(self, frame, event, value):
        if self.previous is not None:
            self.previous(frame, event, value)
        if event == "call":
            kind = self.kind(frame)
            if kind is None:
                return
            args = inspect.getargvalues(frame)
            inputs = {k: safe(args.locals[k]) for k in args.args if k not in ("self", "cls")}
            span = dict(type=kind, name=frame.f_globals.get("__name__", "") + "." + frame.f_code.co_qualname,
                        input=inputs, output=None, children=[], started_ns=time.time_ns())
            parent = self.stack[-1][1] if self.stack else self.trace
            parent["children"].append(span)
            self.frames[id(frame)] = span
            self.stack.append((id(frame), span))
        elif event == "return" and id(frame) in self.frames:
            span = self.frames.pop(id(frame))
            span["output"] = safe(value.get("text", value) if span["type"] == "llm" and isinstance(value, dict) else value)
            if span["type"] == "llm" and isinstance(value, dict):
                span["input_tokens"] = value.get("input_tokens")
                span["output_tokens"] = value.get("output_tokens")
                span["response_metadata"] = safe({k: v for k, v in value.items() if k != "text"})
            span["ended_ns"] = time.time_ns()
            self.stack = [(key, item) for key, item in self.stack if key != id(frame)]

    def __enter__(self):
        self.previous = sys.getprofile()
        sys.setprofile(self.profile)
        return self

    def __exit__(self, typ, error, tb):
        sys.setprofile(self.previous)
        self.trace["ended_ns"] = time.time_ns()
        if error is not None:
            self.trace["error"] = str(error)

    def finish(self, output, expected_calls=None, journal=None):
        self.trace["output"] = safe(output)
        if journal is not None and Path(journal).exists():
            for line in Path(journal).read_text(encoding="utf-8").splitlines():
                event = json.loads(line)
                if not (self.trace["started_ns"] <= event["started_ns"] <= event["ended_ns"] <= self.trace["ended_ns"]):
                    continue
                parent = self.trace
                duplicate = False
                for span in flatten(self.trace):
                    if span.get("started_ns", 0) <= event["started_ns"] <= event["ended_ns"] <= span.get("ended_ns", 0):
                        if span["type"] == "llm":
                            duplicate = True
                            break
                        if span["started_ns"] >= parent["started_ns"]:
                            parent = span
                if not duplicate:
                    parent["children"].append(event)
        for span in flatten(self.trace):
            span["children"].sort(key=lambda child: child.get("started_ns", 0))
        observed = sum(s["type"] == "llm" for s in flatten(self.trace))
        complete = expected_calls is not None and observed == expected_calls
        return dict(protocol=VERSION, trace=self.trace, observed_llm_calls=observed,
                    expected_llm_calls=expected_calls, complete=complete,
                    gateway_journal=str(journal) if journal is not None else None,
                    coverage="agent_llm_and_oracle_boundaries")


def flatten(trace):
    yield trace
    for child in trace.get("children", []):
        yield from flatten(child)


def unknown(reason="No complete execution trace recorded.", status="unknown"):
    values = {key: "" for key in FIELDS}
    values.update(Agent_Loop_Reason=reason, Agent_Loop_Status=status, Agent_Loop_Metric_Version=VERSION)
    return values


def evaluate(metadata):
    recording = metadata.get("agent_execution_trace")
    if recording is None:
        recording = (metadata.get("method_trace") or {}).get("agent_execution_trace")
    if not recording:
        return unknown()
    if recording.get("protocol") != VERSION or recording.get("complete") is not True:
        return unknown("Execution trace is incomplete; a score cannot be reported.", "incomplete_trace")
    # This is a local standalone metric invocation, not @observe or a cloud run.
    # Disable the SDK's anonymous telemetry before importing it.
    os.environ["DEEPEVAL_TELEMETRY_OPT_OUT"] = "YES"
    try:
        actual_version = importlib.metadata.version("deepeval")
        if actual_version != SDK_VERSION:
            raise RuntimeError(f"DeepEval {actual_version} installed; expected {SDK_VERSION}")
        from deepeval.metrics import AgentLoopDetectionMetric
        from deepeval.test_case import LLMTestCase
    except ImportError as exc:
        raise RuntimeError("Install the loop metric with: pip install -e '.[loop-metrics]'") from exc
    trace = recording["trace"]
    case = LLMTestCase(input=json.dumps(trace.get("input", ""), sort_keys=True),
                       actual_output=json.dumps(trace.get("output", ""), sort_keys=True))
    case._trace_dict = trace
    metric = AgentLoopDetectionMetric(threshold=THRESHOLD, async_mode=False)
    metric.measure(case, _show_indicator=False)
    breakdown = metric.score_breakdown
    return dict(Is_Overtoken=int(metric.score < THRESHOLD),
        Agent_Loop_Score=metric.score, Is_Loop=int(not metric.is_successful()),
        Agent_Loop_Tool_Repetition=breakdown["tool_repetition"],
        Agent_Loop_Reasoning_Stagnation=breakdown["reasoning_stagnation"],
        Agent_Loop_Call_Graph_Cycles=breakdown["call_graph_cycles"],
        Agent_Loop_Reason=metric.reason, Agent_Loop_Status="measured",
        Agent_Loop_Metric_Version=VERSION + ":deepeval-" + SDK_VERSION)
