"""Final-only additional tests for all eight pipelines. Contains no model calls."""
from __future__ import annotations

import argparse
import csv
import json
from pathlib import Path
import tempfile
import traceback

from decomplite import build as B, config, evaluate as E
from decomplite.benchmark import Cell, resolve
from decomplite.hidden_cases.common import canonical, fingerprint, load_suite, sample_id, sha
from decomplite.hidden_cases.generate import adapter, engine_hash, exclusions, generate_one, suite_path
from decomplite.hidden_cases.finite_domains import policy as finite_policy, required_count

COUNT = 20


def selections(configs):
    samples, cells = {}, []
    for path in configs:
        cfg = config.load(path)
        ss, _, cc = resolve(cfg, {})
        for sample in ss:
            samples[sample_id(sample)] = sample
        cells.extend(cc)
    return samples, cells


def generate(configs, root, *, budget=300, max_candidates=4096):
    samples, _ = selections(configs)
    root.mkdir(parents=True, exist_ok=True)
    identity = dict(engine=engine_hash(), count=COUNT,
                    samples={k: fingerprint(v) for k, v in samples.items()})
    path = root / "manifest.json"
    manifest = dict(identity=identity, entries={})
    if path.exists():
        manifest = json.loads(path.read_text(encoding="utf-8"))
        if manifest["identity"] != identity:
            from decomplite.hidden_cases.generate import COMPATIBLE_ENGINES
            previous = manifest["identity"]
            if (previous.get("engine") not in COMPATIBLE_ENGINES or
                    dict(previous, engine=identity["engine"]) != identity or
                    (root.parent / "final_hidden/answers_frozen.json").exists()):
                raise ValueError("hidden generator or selection changed; use a new run directory")
            # Keep the old manifest for review, never overwrite frozen cases.
            backup = root / ("manifest_before_" + previous["engine"] + ".json")
            if not backup.exists(): B.write_atomic(backup, path.read_text(encoding="utf-8"))
            manifest["identity"] = identity
            manifest["migrated_from_engine"] = previous["engine"]
    for i, (key, sample) in enumerate(samples.items(), 1):
        previous_entry = manifest["entries"].get(key, {})
        if previous_entry.get("status") == "complete":
            load_suite(suite_path(root, sample), sample, previous_entry["sha256"],
                       n_cases=required_count(sample, COUNT))
        entry = generate_one(sample, root, n_cases=COUNT, budget=budget, max_candidates=max_candidates)
        manifest["entries"][key] = entry
        B.write_atomic(path, json.dumps(manifest, indent=2))
        print(f"hidden generation {i}/{len(samples)} {key}: {entry['status']}", flush=True)
    from decomplite.reference_policy import lookup, hidden_entry
    failures = {k: v for k, v in manifest["entries"].items() if v["status"] != "complete"
                and not (lookup(samples[k]) and v == hidden_entry(samples[k], lookup(samples[k])))}
    B.write_atomic(root / "incidents.json", json.dumps(failures, indent=2))
    if failures:
        raise ValueError(f"{len(failures)} hidden-suite incidents; halted. See {root / 'incidents.json'}")


def verify(configs, root):
    samples, cells = selections(configs)
    manifest = json.loads((root / "manifest.json").read_text(encoding="utf-8"))
    expected = dict(engine=engine_hash(), count=COUNT,
                    samples={k: fingerprint(v) for k, v in samples.items()})
    if manifest["identity"] != expected:
        raise ValueError("hidden manifest identity changed")
    for key, sample in samples.items():
        entry = manifest["entries"].get(key, {})
        from decomplite.reference_policy import lookup, hidden_entry
        exception = lookup(sample)
        if exception:
            if entry != hidden_entry(sample, exception):
                raise ValueError("unsafe-reference exception changed: " + key)
            continue
        if entry.get("status") != "complete":
            raise ValueError("incomplete hidden suite: " + key)
        count = required_count(sample, COUNT)
        suite, _ = load_suite(suite_path(root, sample), sample, entry["sha256"], n_cases=count)
        if count < COUNT and suite["provenance"].get("finite_domain") != finite_policy(sample):
            raise ValueError("missing or changed finite-domain proof: " + key)
        excluded = exclusions(sample)
        if {canonical(c["input"]) for c in suite["cases"]} & excluded:
            raise ValueError("hidden cases overlap original inputs: " + key)
    return manifest, cells


def cell_key(cell):
    return "/".join((cell.pipeline.name, cell.model, cell.sample.repo, cell.opt, cell.sample.name))


def freeze(cells, destination, manifest):
    """Freeze every planned cell, including missing/error answers, before exposure."""
    answers = {}
    for cell in cells:
        unsupported = getattr(cell, "unsupported", None)
        error = ""
        try: current = not unsupported and cell.is_current()
        except Exception as exc: current, error = False, str(exc)
        answers[cell_key(cell)] = dict(path=str(cell.out_path),
            sha256=sha(cell.out_path.read_bytes()) if current else None,
            metadata_sha256=sha(cell.meta_path.read_bytes()) if current else None,
            status="unsupported" if unsupported else "ready" if current else "missing_or_stale")
        if unsupported: answers[cell_key(cell)]["unsupported"] = unsupported
        if error: answers[cell_key(cell)]["metadata_error"] = error
    value = dict(suite_sha256=sha(canonical(manifest).encode()), answers=answers)
    if destination.exists() and json.loads(destination.read_text(encoding="utf-8")) != value:
        raise ValueError("answers changed after freeze; use a new run directory")
    B.write_atomic(destination, json.dumps(value, indent=2))
    return value


def score_hidden(sample, text, suite, timeout, *, unsupported=None):
    count = suite.get("n_cases", COUNT)
    result = dict(hidden_test_total=count, hidden_test_pass=0, hidden_test_failed=0,
                  hidden_test_executed=0, hidden_test_not_run=count, hidden_compile_ok=0,
                  hidden_test_passed=0, assertions=[])
    if text is None:
        result["error"] = "unsupported" if unsupported else "missing_or_stale_answer"
        result["assertions"] = [dict(index=i, passed=False, status="not_run_unsupported" if unsupported else "not_run_missing_answer") for i in range(count)]
        if unsupported:
            result.update(hidden_compile_ok=None, hidden_test_passed=None,
                          unsupported_reason=unsupported["reason"], execution_status="not_run")
        return result
    module = adapter(sample)
    with tempfile.TemporaryDirectory(prefix="final-hidden20-") as td:
        work = Path(td)
        try:
            binary = (module.build(sample, work, [c["input"] for c in suite["cases"]], candidate=text)
                      if sample.repo == "multipl_e_humaneval" else module.build(sample, work, candidate=text))
        except Exception as exc:
            result["error"] = str(exc)
            result["assertions"] = [dict(index=i, passed=False, status="not_run_compile_error") for i in range(count)]
            return result
        result["hidden_compile_ok"] = 1
        for i, case in enumerate(suite["cases"]):
            argument = i if sample.repo == "multipl_e_humaneval" else case["input"]
            try: actual, status = module.execute(binary, work, argument, timeout)
            except Exception as exc:
                result["assertions"].append(dict(index=i, passed=False, status="not_run_runtime_error",
                    error=str(exc), traceback=traceback.format_exc()))
                result.update(runtime_error=str(exc), runtime_traceback=traceback.format_exc())
                continue
            passed = status == "ok" and E._strict_diff_io(actual, case["output"])
            result["assertions"].append(dict(index=i, passed=bool(passed),
                status=status if status != "ok" else "pass" if passed else "output_mismatch"))
            result["hidden_test_pass"] += int(passed)
            result["hidden_test_executed"] += 1
        result["hidden_test_not_run"] = count - result["hidden_test_executed"]
        result["hidden_test_failed"] = result["hidden_test_executed"] - result["hidden_test_pass"]
        result["hidden_test_passed"] = int(result["hidden_test_pass"] == count)
    return result


def evaluate(configs, suites, output, timeout=3):
    manifest, cells = verify(configs, suites)
    output.mkdir(parents=True, exist_ok=True)
    frozen = freeze(cells, output / "answers_frozen.json", manifest)
    # This marker also forbids the rerun orchestrator from issuing further model calls.
    B.write_atomic(output / "EXPOSED.json", json.dumps(dict(engine=engine_hash())))
    rows, assertion_rows = [], []
    totals = {}
    for path in configs:
        cfg = config.load(path)
        if cfg.identity_manifest:
            selected = json.loads(cfg.identity_manifest.read_text(encoding="utf-8"))
            totals.update({r["name"]: r["assertions"] for r in selected["functions"] if "assertions" in r})
    for i, cell in enumerate(cells, 1):
        unsupported = getattr(cell, "unsupported", None)
        key = cell_key(cell)
        expected = frozen["answers"][key]
        text = None
        if expected["sha256"] is not None:
            if (not cell.is_current() or sha(cell.out_path.read_bytes()) != expected["sha256"]
                    or sha(cell.meta_path.read_bytes()) != expected["metadata_sha256"]):
                raise ValueError("answer changed after freeze: " + key)
            text = cell.out_path.read_text(encoding="utf-8")
        sample = cell.sample
        entry = manifest["entries"][sample_id(sample)]
        count = required_count(sample, COUNT)
        if entry.get("status") == "unsupported":
            suite, suite_sha = dict(n_cases=count), sha(canonical(entry).encode())
        else:
            suite, suite_sha = load_suite(suite_path(suites, sample), sample, entry["sha256"], n_cases=count)
        identity = dict(candidate=expected, suite=suite_sha, engine=engine_hash(), timeout=timeout)
        checkpoint = output / "cells" / (key + ".json")
        checkpoint.parent.mkdir(parents=True, exist_ok=True)
        if checkpoint.exists():
            saved = json.loads(checkpoint.read_text(encoding="utf-8"))
            if saved["identity"] != identity:
                raise ValueError("scoring identity changed: " + key)
            detail = saved["result"]
        else:
            try:
                detail = dict(hidden=(score_hidden(sample, None, suite, timeout, unsupported=unsupported)
                                      if unsupported else score_hidden(sample, text, suite, timeout)))
            except Exception as exc:
                detail = dict(hidden=dict(hidden_test_total=count, hidden_test_pass=0, hidden_test_failed=0,
                    hidden_test_executed=0, hidden_test_not_run=count, hidden_compile_ok=None, hidden_test_passed=None,
                    runtime_error=str(exc), runtime_traceback=traceback.format_exc(), assertions=[
                        dict(index=j, passed=False, status="not_run_runtime_error") for j in range(count)]))
            if sample.repo == "multipl_e_humaneval":
                from decomplite import humaneval_asserts as HA
                try: _, _, statements = HA.assertion_source(sample)
                except Exception:
                    if sample.name not in totals: raise
                    statements = [None] * totals[sample.name]
                from decomplite.unsupported import original_not_run
                try:
                    detail["original"] = (original_not_run(unsupported) if unsupported else
                        HA.evaluate(sample, text, timeout=max(5, timeout)) if text is not None else
                        dict(assert_total=len(statements), assert_pass=0, assert_failed=0,
                             assert_executed=0, assert_not_run=len(statements), assertions=[]))
                except Exception as exc:
                    detail["original"] = dict(assert_total=len(statements), assert_pass=0, assert_failed=0,
                        assert_executed=0, assert_not_run=len(statements), runtime_error=str(exc),
                        runtime_traceback=traceback.format_exc(), assertions=[dict(index=j, passed=False,
                            status="not_run_runtime_error") for j in range(len(statements))])
            else:
                total = len(__import__("decomplite.hidden_cases.exebench", fromlist=["original_inputs"]).original_inputs(sample))
                try:
                    from decomplite.unsupported import original_not_run
                    detail["original"] = (original_not_run(unsupported) if unsupported else
                                          E.harness(sample, text, sample.function or sample.name, protocol="strict-v1")
                                          if text is not None else dict(test_total=total, test_pass=0, test_passed=0))
                except Exception as exc:
                    detail["original"] = dict(test_total=total, test_pass=0, test_passed=None,
                        runtime_error=str(exc), runtime_traceback=traceback.format_exc())
            B.write_atomic(checkpoint, json.dumps(dict(identity=identity, result=detail), indent=2))
        if sample.repo == "multipl_e_humaneval":
            original = detail["original"]
            if not original.get("assertions"):
                original["assertions"] = [dict(index=j, passed=False, status="not_run") for j in range(original["assert_total"])]
        else:
            from decomplite.hidden_cases.exebench import original_inputs
            detail["original"]["test_total"] = len(original_inputs(sample))
            if detail["original"].get("test_pass") is None:
                detail["original"]["test_pass"] = 0
        B.write_atomic(checkpoint, json.dumps(dict(identity=identity, result=detail), indent=2))
        base = dict(pipeline=cell.pipeline.name, model=cell.model, repo=sample.repo, function=sample.name, opt=cell.opt)
        from decomplite.loop_detection import evaluate as evaluate_loop
        row = dict(base)
        proof = finite_policy(sample)
        row.update(hidden_requested_count=COUNT, hidden_domain_shortfall=COUNT-count,
                   hidden_domain_reason=proof["reason"] if proof else "")
        from decomplite.unsupported import result_fields
        row.update(result_fields(unsupported, generated=text is not None))
        try: generation_meta = cell.meta() if hasattr(cell, "meta") else {}
        except Exception as exc: generation_meta = dict(error=str(exc), status="error")
        row.update(evaluate_loop(generation_meta))
        from decomplite.diagnostics import sccdec_usage
        row.update(sccdec_usage(generation_meta, cell.pipeline.name))
        row.update({k: v for k, v in detail["hidden"].items() if k != "assertions"})
        row.update({"original_" + k: v for k, v in detail["original"].items() if k.startswith("assert_") or k in ("test_total", "test_pass", "test_passed")})
        row["runtime_error"] = "; ".join(d.get("runtime_error", "") for d in detail.values() if d.get("runtime_error"))
        if row["runtime_error"]: row["execution_status"] = "error"
        if sample.repo == "multipl_e_humaneval":
            for name in ("total", "pass", "failed", "executed", "not_run"):
                row["hidden_assert_" + name] = row["hidden_test_" + name]
        if sample.repo == "multipl_e_humaneval":
            for name in ("total", "pass", "failed", "executed", "not_run"):
                row["combined_assert_" + name] = row["original_assert_" + name] + row["hidden_assert_" + name]
        row["error_artifact"] = ""
        if not unsupported and (detail["hidden"]["hidden_test_passed"] != 1 or detail["original"].get("test_passed") == 0
                or row.get("Is_Overtoken") == 1):
            from decomplite.diagnostics import save_error
            function_id = sample.repo + "_" + sample.name
            row["error_artifact"] = save_error(cell.pipeline.name, function_id, cell.opt,
                stage="hidden_evaluation", error="hidden test failure, missing answer, or agentic loop",
                metadata=dict(generation=generation_meta, evaluation=detail,
                    agent_execution_trace=generation_meta.get("agent_execution_trace")), output=text)
        rows.append(row)
        for suite_name, records in (("original", detail["original"].get("assertions", [])),
                                    ("hidden", detail["hidden"]["assertions"])):
            assertion_rows.extend(dict(base, suite=suite_name, **{**record,
                "executed": not record.get("status", "").startswith("not_run")}) for record in records)
        print(f"final evaluation {i}/{len(cells)} {key}", flush=True)
    for name, values in (("summary.csv", rows), ("assertions.csv", assertion_rows)):
        fields = sorted(set().union(*(v.keys() for v in values)))
        with (output / name).open("w", newline="", encoding="utf-8") as f:
            writer = csv.DictWriter(f, fieldnames=fields)
            writer.writeheader(); writer.writerows(values)


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("action", choices=["generate", "verify", "evaluate"])
    p.add_argument("--config", action="append", type=Path, required=True)
    p.add_argument("--suite-root", type=Path, required=True)
    p.add_argument("--output", type=Path)
    p.add_argument("--budget", type=float, default=300)
    p.add_argument("--max-candidates", type=int, default=4096)
    a = p.parse_args()
    if a.action == "generate":
        generate(a.config, a.suite_root, budget=a.budget, max_candidates=a.max_candidates)
    elif a.action == "verify":
        verify(a.config, a.suite_root)
    else:
        if a.output is None:
            p.error("evaluate requires --output")
        evaluate(a.config, a.suite_root, a.output)


if __name__ == "__main__":
    main()
