"""Summarize extracted benchmark errors; never import model/runtime dependencies.

python scripts/summarize_error_archive.py EXTRACTED_ROOT [--index error_index.jsonl]
Counts distinguish diagnostic artifacts, affected cells and final ExeBench rows.
"""
import argparse
from collections import Counter, defaultdict
import csv
import json
from pathlib import Path
import re


def category(record, row):
    error, stage = record.get("error", ""), record["stage"]
    if "Read-only file system" in error: return "degpt_read_only_logger"
    if "ConnectionResetError" in error: return "backend_connection_reset"
    if "Connection refused" in error: return "backend_connection_refused"
    if "RemoteDisconnected" in error: return "backend_closed_without_response"
    if "CalledProcessError" in error and "switch" in error: return "checkpoint_switch_failed"
    if "Expecting value: line 1" in error: return "upstream_empty_or_non_json_response"
    if "input_budget_exceeded" in error: return "complete_prompt_exceeds_input_cap"
    if "method returned empty C" in error: return "model_returned_empty_completion"
    if stage == "intermediate_validation": return "intermediate_repair_check_failed"
    if stage == "sccdec_pass2_fallback": return "sccdec_first_draft_compile_fallback"
    if stage == "evaluation":
        if row.get("generated") == "0": return "evaluation_without_generated_answer"
        if row.get("compile_ok") == "0": return "generated_code_compile_or_link_failure"
        if row.get("test_passed") == "0":
            if "exit -11" in error: return "candidate_segmentation_fault"
            if "exit -6" in error: return "candidate_abort"
            if "timeout" in error or "time budget" in error: return "candidate_test_timeout"
            if "exit " in error: return "candidate_other_abnormal_exit"
            if "no output" in error: return "candidate_produced_no_test_output"
            return "candidate_wrong_test_output"
        if row.get("standalone_compile") == "0": return "standalone_compile_only_failure"
        if row.get("Is_Overtoken") == "1": return "agentic_loop_flag"
    return "unclassified"


def summarize(root, index=None):
    selection = json.loads((root / "selection_exebench.json").read_text(encoding="utf-8"))
    names = {(r["repo"], r["function_id"]): r["fname"] for r in selection["functions"]}
    csv_rows, pipelines = {}, {}
    for path in sorted((root / "reports").glob("*/summary.csv")):
        with path.open(encoding="utf-8", newline="") as stream:
            rows = list(csv.DictReader(stream))
        for row in rows:
            artifact = row.get("error_artifact", "").replace("\\", "/")
            if "/errors/" in artifact: csv_rows["errors/" + artifact.split("/errors/", 1)[1] + "/metadata.json"] = row
        for pipeline in sorted({r["pipeline"] for r in rows}):
            values = [r for r in rows if r["pipeline"] == pipeline]
            pipelines[path.parent.name + "/" + pipeline] = dict(planned=len(values),
                **{k: sum(r.get(k) == "1" for r in values) for k in
                   ("generated", "standalone_compile", "compile_ok", "test_passed", "Is_Overtoken")},
                execution_status=dict(Counter(r.get("execution_status") for r in values)))
    if index:
        def records():
            with index.open(encoding="utf-8") as stream:
                for line in stream: yield json.loads(line)
    else:
        def records():
            for path in (root / "errors").glob("*/*/metadata.json"):
                record = json.loads(path.read_text(encoding="utf-8"))
                yield {**{k: record.get(k) for k in ("pipeline", "stage", "error", "function_id", "opt")},
                       "path": path.relative_to(root).as_posix()}
    groups, cells, diagnostics, stages = {}, {}, defaultdict(Counter), Counter()
    total = 0
    for record in records():
        total += 1
        path = record["path"].replace("\\", "/")
        row = csv_rows.get(path, {})
        kind = category(record, row)
        fid = record.get("function_id") or "unknown"
        match = re.fullmatch(r"(exebench_(?:test_real|valid_real))_(ex\d+)", fid)
        if match:
            repo, source = match.groups()
            function = names.get((repo, source), source)
        else:
            repo = row.get("repo", "multipl_e_humaneval" if "HumanEval_" in fid else "unknown")
            function = re.sub(r"^multipl_e_humaneval_", "", fid)
            if function.startswith("HumanEval_"): function = "he_" + function
        cell_key = "/".join((record["pipeline"], repo, function, record.get("opt") or "unknown"))
        group = groups.setdefault((record["pipeline"], kind), dict(artifacts=0, cells=set(), stages=Counter(), examples=[]))
        group["artifacts"] += 1; group["cells"].add(cell_key); group["stages"][record["stage"]] += 1
        stages[(record["pipeline"], record["stage"])] += 1
        if len(group["examples"]) < 3: group["examples"].append(path)
        cell = cells.setdefault((cell_key, kind), dict(pipeline=record["pipeline"], repo=repo,
            function=function, opt=record.get("opt"), category=kind, artifacts=0, stages=set(), example=path))
        cell["artifacts"] += 1; cell["stages"].add(record["stage"])
        for line in record.get("error", "").splitlines():
            if re.search(r"(?:fatal )?error:|undefined reference to|multiple definition of", line):
                message = re.sub(r"^.*?(?=(?:fatal )?error:|undefined reference to|multiple definition of)", "", line)
                message = re.sub(r"\b0x[0-9a-fA-F]+\b", "<address>", message)
                diagnostics[record["pipeline"]][message] += 1
    report = dict(error_artifacts=total, distinct_cells_with_any_artifact=len({k[0] for k in cells}),
        note="Artifacts at multiple stages are not independent failed runs. Intermediate repair and SCCDec fallback artifacts can precede a successful final answer. Snapshot has no RUN_COMPLETE marker.",
        final_original_reports=pipelines,
        classes=[dict(pipeline=p, category=c, artifacts=g["artifacts"], affected_cells=len(g["cells"]),
                      stages=dict(g["stages"]), examples=g["examples"]) for (p, c), g in sorted(groups.items())],
        artifact_stages=[dict(pipeline=p, stage=s, count=n) for (p, s), n in sorted(stages.items())],
        compiler_diagnostics={p: dict(values.most_common()) for p, values in diagnostics.items()})
    incidents = root / "hidden20/incidents.json"
    if incidents.exists(): report["hidden_suite_incidents"] = json.loads(incidents.read_text(encoding="utf-8"))
    (root / "failure_classification.json").write_text(json.dumps(report, indent=2, ensure_ascii=False), encoding="utf-8")
    with (root / "failure_cells.csv").open("w", encoding="utf-8", newline="") as output:
        writer = csv.DictWriter(output, fieldnames=["pipeline", "repo", "function", "opt", "category", "artifacts", "stages", "example"])
        writer.writeheader()
        writer.writerows(dict(v, stages=";".join(sorted(v["stages"]))) for _, v in sorted(cells.items()))
    print(json.dumps(dict(artifacts=total, classes=len(groups), unclassified=sum(g["artifacts"] for (p, c), g in groups.items() if c == "unclassified"))))
    return report


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("root", type=Path)
    parser.add_argument("--index", type=Path)
    args = parser.parse_args()
    summarize(args.root, args.index)
