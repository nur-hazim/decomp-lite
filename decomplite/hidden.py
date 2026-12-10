"""Ubuntu CLI: freeze 90 additional cases, run Agent4 only, then score hidden cases.

python -m decomplite.hidden plan --dataset both
python -m decomplite.hidden generate --dataset both --workers 4
python -m decomplite.hidden run --dataset both --backend-root ~/decompbench-65CB
"""
from __future__ import annotations

import argparse
from concurrent.futures import ProcessPoolExecutor, ThreadPoolExecutor
import csv
from functools import partial
import json
import os
from pathlib import Path
import platform
import sys
import subprocess
import tempfile

from decomplite import build as B, config, evaluate as E
from decomplite.datasets import load_dataset, select
from decomplite.hidden_cases import CASES, PROTOCOL
from decomplite.hidden_cases.common import canonical, fingerprint, load_suite, sample_id, sha
from decomplite.hidden_cases.generate import adapter, engine_hash, exclusions, generate_one, suite_path


CONFIGS = {"exebench": "benchmark_agent4_hidden_exebench.yaml",
           "humaneval": "benchmark_agent4_hidden_humaneval.yaml"}
METHOD = "agent4decompile_author_xarch"
MODEL = "gemma4-31b-it-vllm"


def selections(dataset, names=None, opts=None):
    result = []
    wanted = set(names.split(",")) if names else None
    for key in CONFIGS if dataset == "both" else [dataset]:
        cfg = config.load(config.ROOT / CONFIGS[key])
        if (len(cfg.pipelines) != 1 or cfg.pipelines[0].method != METHOD
                or cfg.pipelines[0].model != MODEL):
            raise ValueError("hidden evaluation must contain only the configured Agent4/Gemma4 pipeline")
        if opts:
            selected_opts = tuple(opts.split(","))
            if not selected_opts or set(selected_opts) - set(cfg.opts):
                raise ValueError("unknown optimisation level")
        else:
            selected_opts = cfg.opts
        for repo in cfg.repos:
            samples, missing = select(repo, load_dataset(repo))
            if missing:
                raise ValueError(f"{repo.name}: missing selected functions: {missing[:5]}")
            for sample in samples:
                if wanted is None or sample.name in wanted or sample_id(sample) in wanted:
                    result.append((sample, selected_opts, cfg))
    if not result:
        raise ValueError("no functions selected")
    if wanted:
        found = {s.name for s, _, _ in result} | {sample_id(s) for s, _, _ in result}
        if wanted - found:
            raise ValueError("unknown selected functions: " + ", ".join(sorted(wanted-found)))
    return result


def require_native():
    if platform.system() != "Linux" or platform.machine().lower() not in ("x86_64", "amd64"):
        raise ValueError("generate/run require native x86-64 Ubuntu/Linux; plan and pure tests are portable")
    B.toolchain()


def read_manifest(root):
    path = Path(root) / "manifest.json"
    if not path.is_file():
        raise ValueError("generate and freeze the additional suites first")
    manifest = json.loads(path.read_text(encoding="utf-8"))
    if manifest.get("protocol") != PROTOCOL or manifest.get("n_cases") != CASES:
        raise ValueError("hidden manifest protocol/case count mismatch")
    if manifest.get("engine") != engine_hash():
        raise ValueError("generator/evaluator changed; use a new suite directory")
    return manifest


def generate(args, selected):
    root = args.suite_root.resolve()
    path = root / "manifest.json"
    manifest = dict(protocol=PROTOCOL, engine=engine_hash(), n_cases=CASES,
                    seed=args.seed, entries={})
    if path.exists():
        manifest = read_manifest(root)
        if manifest["seed"] != args.seed:
            raise ValueError("different seed: use a new suite directory")
    root.mkdir(parents=True, exist_ok=True)
    work = partial(generate_one, root=root, seed=args.seed, budget=args.budget,
                   timeout=args.timeout, max_candidates=args.max_candidates)
    samples = [s for s, _, _ in selected]
    results = []
    # The suite generator has no model dependency and reads no candidate answer.
    with ProcessPoolExecutor(max_workers=args.workers) as pool:
        for i, (sample, result) in enumerate(zip(samples, pool.map(work, samples)), 1):
            manifest["entries"][sample_id(sample)] = result
            B.write_atomic(path, json.dumps(manifest, indent=2))
            results.append(result)
            print(f"{i}/{len(samples)} {sample_id(sample)}: {result['status']} ({result['n_cases']}/90)", flush=True)
    failures = [r for r in results if r["status"] != "complete"]
    B.write_atomic(root/"generation_report.json", json.dumps(dict(selected=len(results),
        complete=len(results)-len(failures), failures=failures), indent=2))
    return 1 if failures else 0


def verify(root, selected, *, allow_incomplete=False):
    manifest = read_manifest(root)
    complete, skipped = [], []
    for sample, opts, cfg in selected:
        entry = manifest["entries"].get(sample_id(sample))
        if not entry or entry.get("status") != "complete":
            skipped.append(dict(sample=sample_id(sample), reason=(entry or {}).get("status", "not_generated")))
            continue
        suite, _ = load_suite(suite_path(root, sample), sample, entry["sha256"])
        keys = {canonical(c["input"]) for c in suite["cases"]}
        excluded = exclusions(sample)
        if keys & excluded or suite["repair_input_sha256"] != sha(canonical(sorted(excluded)).encode()):
            raise ValueError("repair-input exclusion check failed: " + sample_id(sample))
        complete.append((sample, opts, cfg))
    if skipped and not allow_incomplete:
        raise ValueError(f"{len(skipped)} functions have no complete 90-case suite; inspect generation_report.json. "
                         "Resolve them or explicitly use --allow-incomplete to report a restricted cohort.")
    if not complete:
        raise ValueError("no complete suites")
    return manifest, complete, skipped


def score(sample, opt, text, suite, *, timeout=3):
    """Compile once and run every hidden case separately. Never call a model."""
    cases = suite["cases"]
    result = dict(hidden_compile_ok=0, hidden_test_passed=0, hidden_test_pass=0,
                  hidden_test_total=CASES, cases=[])
    module = adapter(sample)
    if sample.repo == "multipl_e_humaneval":
        from decomplite import humaneval_asserts
        original = humaneval_asserts.evaluate(sample, text, timeout=max(timeout,5))
        result.update(original_assert_pass=original['assert_pass'],
                      original_assert_total=original['assert_total'],
                      original_is_partial_pass=original['Is_Partial_Pass'])
    with tempfile.TemporaryDirectory(prefix="agent4-hidden-score-") as td:
        work = Path(td)
        try:
            if module.__name__.endswith("humaneval"):
                binary = module.build(sample, work, [c["input"] for c in cases], candidate=text)
            else:
                binary = module.build(sample, work, candidate=text)
        except (ValueError,subprocess.TimeoutExpired) as exc:
            return dict(result, compile_error=str(exc))
        result["hidden_compile_ok"] = 1
        for i, case in enumerate(cases):
            argument = i if module.__name__.endswith("humaneval") else case["input"]
            actual, status = module.execute(binary, work, argument, timeout)
            passed = status == "ok" and E._strict_diff_io(actual, case["output"])
            result["cases"].append(dict(case=i, passed=bool(passed), status=status if status!="ok" else "pass" if passed else "output_mismatch"))
            result["hidden_test_pass"] += int(passed)
        result["hidden_test_passed"] = int(result["hidden_test_pass"] == CASES)
    return result


def existing_answer(sample, opt, cfg):
    from decomplite.benchmark import Cell
    cell = Cell(sample, opt, MODEL, cfg.pipelines[0])
    if not cell.is_current():
        return None, dict(error="missing/stale original Agent4 answer")
    return cell.out_path.read_text(encoding="utf-8"), cell.meta()


def run_experiment(args, selected):
    manifest, selected, skipped = verify(args.suite_root, selected, allow_incomplete=args.allow_incomplete)
    root = args.run_root.resolve()
    root.mkdir(parents=True, exist_ok=True)
    frozen = root/"answers_frozen.json"
    evaluated = root/"evaluation_manifest.json"
    manifest_sha = sha(canonical(manifest).encode())
    jobs = [(s, opt, cfg) for s, opts, cfg in selected for opt in opts]
    identity = dict(protocol=PROTOCOL, manifest_sha256=manifest_sha,
                    jobs=[sample_id(s)+":"+o for s, o, _ in jobs],
                    reuse_existing=args.reuse_existing, excluded=skipped)
    if evaluated.exists() and args.phase != "eval":
        raise ValueError("this run already exposed hidden results. Use --phase eval to rescore its frozen answers, "
                         "or choose a new --run-root for another experiment")
    if frozen.exists() and json.loads(frozen.read_text())["identity"] != identity:
        raise ValueError("run cohort/suite/answer source changed; use a new run directory")
    errors = {}
    if args.phase in ("all", "generate") and not args.reuse_existing:
        if not args.backend_root:
            raise ValueError("fresh recovery requires --backend-root; --reuse-existing scores saved Agent4 answers")
        from decomplite.hidden_cases import agent
        agent.setup(args.backend_root)
        for sample, _, cfg in selected:
            from decomplite.methods import identity as check_identity
            check_identity(cfg, sample)
        def one(job):
            sample, opt, _ = job
            try:
                return agent.recover(sample, opt, root, args.backend_root)
            except Exception as exc:
                from decomplite.diagnostics import save_error
                save_error(METHOD, sample.repo + "_" + sample.name, opt, stage="agent_generation",
                    error=exc, metadata=dict(agent_execution_trace=getattr(exc, "agent_execution_trace", None)), exception=exc)
                raise
        with ThreadPoolExecutor(max_workers=args.workers) as pool:
            # Fail on infrastructure/model errors; an interrupted generation can
            # resume existing successful checkpoints before hidden scoring starts.
            for i, _ in enumerate(pool.map(one, jobs), 1):
                print(f"Agent4 recovery {i}/{len(jobs)}", flush=True)
    if not frozen.exists():
        answers = {}
        for sample, opt, cfg in jobs:
            text, meta = answer(args, root, sample, opt, cfg)
            key = sample_id(sample)+":"+opt
            if text is None:
                # Only explicit reuse can include unavailable historical answers.
                if not args.reuse_existing:
                    raise ValueError("answer missing before freeze: " + key)
                answers[key] = None
            else:
                answers[key] = sha(text.encode())
        B.write_atomic(frozen, json.dumps(dict(identity=identity, answers=answers), indent=2))
    if args.phase == "generate":
        return 0
    frozen_answers = json.loads(frozen.read_text())["answers"]
    # Mark exposure before reading/evaluating the first hidden case. A failed
    # evaluation cannot later trigger another recovery attempt in this run.
    if evaluated.exists() and json.loads(evaluated.read_text()) != identity:
        raise ValueError("evaluation identity changed")
    B.write_atomic(evaluated, json.dumps(identity, indent=2))
    B.write_atomic(root/"excluded_functions.json", json.dumps(skipped, indent=2))
    rows = []
    for i, (sample, opt, cfg) in enumerate(jobs, 1):
        text, meta = answer(args, root, sample, opt, cfg)
        key = sample_id(sample)+":"+opt
        actual_hash = sha(text.encode()) if text is not None else None
        if actual_hash != frozen_answers[key]:
            raise ValueError("answer changed after hidden exposure: " + key)
        entry = manifest["entries"][sample_id(sample)]
        suite, digest = load_suite(suite_path(args.suite_root, sample), sample, entry["sha256"])
        checkpoint = root/"evaluation"/sample.repo/opt/(sample.name+".json")
        cache_id = dict(candidate_sha256=actual_hash, suite_sha256=digest,
                        scoring=PROTOCOL, io_timeout_s=args.timeout, engine=engine_hash())
        if checkpoint.exists():
            detail = json.loads(checkpoint.read_text())
            if detail["identity"] != cache_id:
                raise ValueError("evaluation settings changed; use a new run directory")
            verdict = detail["result"]
        else:
            verdict = (score(sample, opt, text, suite, timeout=args.timeout) if text is not None else
                       dict(hidden_compile_ok=0, hidden_test_passed=0, hidden_test_pass=0,
                            hidden_test_total=CASES, cases=[], error="no historical answer"))
            checkpoint.parent.mkdir(parents=True, exist_ok=True)
            B.write_atomic(checkpoint, json.dumps(dict(identity=cache_id, result=verdict), indent=2))
        rows.append(dict(repo=sample.repo, function=sample.name, opt=opt, pipeline=METHOD, model=MODEL,
                         generated=int(text is not None), source_sha256=sha(sample.source_path.read_bytes()),
                         candidate_sha256=actual_hash or "", suite_sha256=digest,
                         hidden_compile_ok=verdict["hidden_compile_ok"],
                         hidden_test_passed=verdict["hidden_test_passed"],
                         hidden_test_pass=verdict["hidden_test_pass"],
                         hidden_test_total=verdict["hidden_test_total"],
                         hidden_is_partial_pass=int(verdict['hidden_compile_ok']==1 and 0<verdict['hidden_test_pass']<CASES),
                         original_assert_pass=verdict.get('original_assert_pass',0 if sample.repo=='multipl_e_humaneval' else ''),
                         original_assert_total=verdict.get('original_assert_total',original_assert_total(sample)),
                         original_is_partial_pass=verdict.get('original_is_partial_pass',0 if sample.repo=='multipl_e_humaneval' else ''),
                         llm_calls=meta.get("llm_calls", ""), repair_tests_reused_for_hidden=False,
                         evaluation_protocol=PROTOCOL))
        from decomplite.loop_detection import evaluate as evaluate_loop
        rows[-1].update(evaluate_loop(meta))
        print(f"Hidden evaluation {i}/{len(jobs)}: {key} {verdict['hidden_test_pass']}/90", flush=True)
    with (root/"summary.csv").open("w", newline="", encoding="utf-8") as f:
        writer = csv.DictWriter(f, fieldnames=list(rows[0]))
        writer.writeheader(); writer.writerows(rows)
    print("Saved", root/"summary.csv")
    return 0


def original_assert_total(sample):
    if sample.repo!='multipl_e_humaneval':return ''
    from decomplite.humaneval_asserts import assertion_source
    return len(assertion_source(sample)[2])


def answer(args, root, sample, opt, cfg):
    if args.reuse_existing:
        return existing_answer(sample, opt, cfg)
    from decomplite.hidden_cases.agent import paths
    path, metadata = paths(root, sample, opt)
    if not path.exists() or not metadata.exists():
        return None, {}
    meta = json.loads(metadata.read_text(encoding="utf-8"))
    text = path.read_text(encoding="utf-8")
    if (meta.get("source_sha256") != sha(sample.source_path.read_bytes())
            or meta.get("output_sha256") != sha(text.encode())):
        raise ValueError("answer/source checkpoint hash mismatch")
    return text, meta


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("command", choices=("plan", "generate", "verify", "run"))
    p.add_argument("--dataset", choices=("both", "exebench", "humaneval"), default="both")
    p.add_argument("--suite-root", type=Path, default=config.DATA_DIR/"agent4_hidden90")
    p.add_argument("--run-root", type=Path, default=config.ROOT/"reports/agent4_hidden90")
    p.add_argument("--backend-root", type=Path)
    p.add_argument("--filter-fn", help="comma-separated exact names or repo/name identities")
    p.add_argument("--opts", help="comma-separated O0,O1,O2,O3,Os; default: all five")
    p.add_argument("--workers", type=int, default=4)
    p.add_argument("--seed", type=int, default=20261210)
    p.add_argument("--budget", type=float, default=300, help="reference generation seconds per function")
    p.add_argument("--timeout", type=float, default=3, help="seconds per independent case")
    p.add_argument("--max-candidates", type=int, default=4096)
    p.add_argument("--allow-incomplete", action="store_true", help="explicitly restrict to complete 90-case functions and report exclusions")
    p.add_argument("--reuse-existing", action="store_true", help="score only existing Agent4 answers; no model calls")
    p.add_argument("--phase", choices=("all", "generate", "eval"), default="all")
    args = p.parse_args(argv)
    try:
        if min(args.workers, args.budget, args.timeout, args.max_candidates) <= 0:
            raise ValueError("workers and execution budgets must be positive")
        selected = selections(args.dataset, args.filter_fn, args.opts)
        if args.command == "plan":
            print(json.dumps(dict(functions=len(selected), cases_per_function=CASES,
                additional_cases=len(selected)*CASES, model=MODEL, pipeline=METHOD,
                cells=sum(len(opts) for _, opts, _ in selected)), indent=2))
            return 0
        if args.command == "verify":
            _, complete, skipped = verify(args.suite_root, selected, allow_incomplete=args.allow_incomplete)
            print(json.dumps(dict(complete=len(complete), excluded=skipped), indent=2))
            return 0
        require_native()
        from decomplite.methods import identity as check_identity
        for sample, _, cfg in selected:
            check_identity(cfg,sample)
        from decomplite.humaneval_support.workload import load_manifest
        for directory in {s.source_path.parent for s,_,_ in selected if s.repo=='multipl_e_humaneval'}:
            load_manifest(directory,verify_sources=True)
        if args.command == "generate":
            return generate(args, selected)
        return run_experiment(args, selected)
    except (ValueError, OSError, B.ToolchainError) as exc:
        print("error:", exc, file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
