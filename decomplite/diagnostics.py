"""Per-pass SCCDec usage and immutable error-review bundles, without model calls."""
from __future__ import annotations

import hashlib
import json
from pathlib import Path
import re
import time
import traceback
import uuid

SCC_FIELDS = ("SCCDec_Pass1_Output_Tokens", "SCCDec_Pass2_Output_Tokens",
              "SCCDec_Pass1_Status", "SCCDec_Pass2_Status")


def validation_failures(record):
    """Retain failed repair checks even when a later attempt succeeds."""
    if not record:
        return []
    from decomplite.loop_detection import flatten
    failures = []
    for span in flatten(record["trace"]):
        if span.get("type") != "tool":
            continue
        result = span.get("output")
        failed = isinstance(result, list) and bool(result) and result[0] is False
        if isinstance(result, dict):
            failed = (result.get("ok") is False or result.get("compile_ok") == 0 or result.get("test_passed") == 0)
            for key in ("syntax", "compilation", "execution"):
                verdict = result.get(key)
                if isinstance(verdict, dict) and verdict.get("pass") is False:
                    message = str(verdict.get("message", "")).lower()
                    if not message.startswith(("skip", "fix syntax first")):
                        failed = True
        if failed:
            failures.append(dict(tool=span["name"], input=span.get("input"), result=result,
                                 started_ns=span.get("started_ns")))
    return failures


def recording(metadata):
    return metadata.get("agent_execution_trace") or (metadata.get("method_trace") or {}).get("agent_execution_trace")


def sccdec_usage(metadata, pipeline=""):
    empty = {key: "" for key in SCC_FIELDS}
    if "sccdec" not in (pipeline or metadata.get("pipeline", "")):
        return empty
    method = metadata.get("method_trace") or metadata
    extra = method.get("extra") or {}
    passes = {p["pass"]: p for p in extra.get("passes", []) if p.get("pass") in (1, 2)}
    record = recording(metadata)
    calls = []
    if record:
        from decomplite.loop_detection import flatten
        calls = [s for s in flatten(record["trace"]) if s.get("type") == "llm"]
        calls.sort(key=lambda s: s.get("started_ns", 0))
    result = dict(empty)
    for number in (1, 2):
        count_key = f"SCCDec_Pass{number}_Output_Tokens"
        status_key = f"SCCDec_Pass{number}_Status"
        if number in passes:
            result[count_key] = passes[number].get("output_tokens", "")
            result[status_key] = "completed"
        elif number == 2 and extra.get("skip_reason") == "prompt_budget":
            result[count_key] = ""
            result[status_key] = "request_rejected"
        elif len(calls) >= number:
            call = calls[number - 1]
            count = call.get("output_tokens")
            result[count_key] = count if count is not None else ""
            result[status_key] = "completed" if call.get("output") is not None else "error"
        elif number == 2 and 1 in passes and extra.get("skip_reason"):
            # A rejected pass-2 request has no reported usage, not zero usage.
            rejected = extra["skip_reason"] == "prompt_budget"
            result[count_key] = "" if rejected else 0
            result[status_key] = "request_rejected" if rejected else "not_run"
        else:
            result[status_key] = "unknown"
    return result


def _name(value):
    text = re.sub(r"[^A-Za-z0-9_.-]", "_", str(value))
    return text if len(text) <= 110 else text[:98] + "_" + hashlib.sha256(text.encode()).hexdigest()[:10]


def _json(value):
    if isinstance(value, dict):
        return {str(k): _json(v) for k, v in value.items()
                if str(k).lower() not in ("api_key", "authorization", "access_token", "refresh_token", "password", "secret")}
    if isinstance(value, (tuple, list)):
        return [_json(v) for v in value]
    if value is None or isinstance(value, (str, int, float, bool)):
        return value
    return str(value)


def save_error(pipeline, function_id, opt, *, stage, error, metadata=None, output=None, root=None, exception=None):
    """Store every attempt below errors/<pipeline>_<functionid>_<opt>/.

    No source/result file is moved or overwritten. Missing model responses are
    explicitly identified. Callers pass workflow data, never environment/config
    dictionaries containing credentials.
    """
    if root is None:
        from decomplite.config import RUN_ROOT
        root = RUN_ROOT / "errors"
    parent = Path(root) / ("_".join(map(_name, (pipeline, function_id, opt))))
    destination = parent / (str(time.time_ns()) + "_" + _name(stage) + "_" + uuid.uuid4().hex[:8])
    destination.mkdir(parents=True, exist_ok=False)
    meta = metadata or {}
    artifact = dict(pipeline=pipeline, function_id=function_id, opt=opt, stage=stage,
                    error=str(error), metadata=_json(meta), outputs=[])
    if exception is not None:
        artifact["traceback"] = "".join(traceback.format_exception(type(exception), exception, exception.__traceback__))
    record = recording(meta)
    if record:
        from decomplite.loop_detection import flatten
        journal = record.get("gateway_journal")
        if journal and Path(journal).is_file():
            (destination / "gateway_trace.jsonl").write_bytes(Path(journal).read_bytes())
        calls = sorted((s for s in flatten(record["trace"]) if s.get("type") == "llm"),
                       key=lambda s: s.get("started_ns", 0))
        for index, call in enumerate(calls, 1):
            if call.get("output") is None:
                continue
            filename = f"model_output_{index:02d}.txt"
            value = call["output"]
            (destination / filename).write_text(value if isinstance(value, str) else json.dumps(value, indent=2), encoding="utf-8")
            artifact["outputs"].append(dict(file=filename, model_call=index,
                input_tokens=call.get("input_tokens"), output_tokens=call.get("output_tokens")))
    # Existing metadata may predate structured traces but still retain raw turns.
    if not artifact["outputs"]:
        for index, turn in enumerate(meta.get("turns", []), 1):
            if turn.get("raw_text") is not None:
                filename = f"model_output_{index:02d}.txt"
                (destination / filename).write_text(turn["raw_text"], encoding="utf-8")
                artifact["outputs"].append(dict(file=filename, model_call=index))
    method = meta.get("method_trace") or {}
    if output is None:
        output = method.get("raw_text") or meta.get("raw_text")
    if output is not None:
        (destination / "final_output.c").write_text(output, encoding="utf-8")
    for suffix, contents in method.get("sidecars", {}).items():
        if isinstance(contents, str):
            (destination / ("sidecar_" + _name(suffix))).write_text(contents, encoding="utf-8")
    artifact["model_output_available"] = bool(artifact["outputs"] or output is not None)
    if not artifact["model_output_available"]:
        artifact["model_output_status"] = "No model response was received or recorded before this failure."
    (destination / "metadata.json").write_text(json.dumps(artifact, indent=2), encoding="utf-8")
    return str(destination)


def save_cell_error(cfg, cell, *, stage, error, metadata=None, output=None, exception=None):
    from decomplite.methods import identity
    # Prefer split-qualified source IDs to disambiguate ex000123 across splits.
    function_id = cell.sample.repo + "_" + cell.sample.name
    if getattr(cfg, "identity_manifest", None) is not None:
        try:
            row = identity(cfg, cell.sample)
            function_id = row.get("repo", "exebench_" + row["split"]) + "_" + row["function_id"]
        except (ValueError, OSError) as identity_error:
            metadata = dict(metadata or {}, identity_error=str(identity_error))
    return save_error(cell.pipeline.name, function_id, cell.opt, stage=stage, error=error,
                      metadata=metadata, output=output, exception=exception)
