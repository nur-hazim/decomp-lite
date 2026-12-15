"""Revisit only queued cells in a separate attempt after the main run concludes."""
from collections import defaultdict
import csv
import json
from pathlib import Path
import shutil

import yaml


def select(queue, scope, keys, pipelines=()):
    entries = queue["entries"]
    if set(keys) - entries.keys(): raise ValueError("retry-cell is absent from retry_queue.json")
    if pipelines and set(pipelines) - {v["pipeline"] for v in entries.values()}:
        raise ValueError("retry-pipeline is absent from retry_queue.json")
    return {k: v for k, v in entries.items() if (not keys or k in keys) and
            (not pipelines or v["pipeline"] in pipelines) and
            (scope == "all" or ("unsupported" in v["reasons"]) == (scope == "unsupported"))}


def copy_worker_suite(source, destination):
    from decomplite.method_worker import verify_suite
    from decomplite.unsupported import digest
    suite = verify_suite(source)
    destination.mkdir(parents=True, exist_ok=True)
    for relative, expected in suite["files"].items():
        original, target = source / relative, (destination / relative).resolve()
        if not target.is_relative_to(destination.resolve()) or digest(original) != expected:
            raise ValueError("worker input changed before follow-up: " + relative)
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_bytes(original.read_bytes())
    shutil.copy2(source / "suite.json", destination / "suite.json")
    verify_suite(destination)


def discover_errors(queue, parent):
    """Supplement older queues from existing reports and request-error bundles.

    This reads the frozen plan only. It never mutates the parent's queue,
    outputs or metrics, and it does not infer failure from a valid repair step.
    """
    from decomplite import benchmark as B, config, unsupported as U
    from decomplite.diagnostics import _name
    from decomplite.hidden_all20 import cell_key
    entries = {key: dict(value, reasons=list(value["reasons"])) for key, value in queue["entries"].items()}
    request_dirs = {p.parent.parent.name for p in (parent / "errors").glob("*/*_model_request_*/metadata.json")}
    for path in map(Path, queue["configs"]):
        if not path.resolve().is_relative_to(parent.resolve()):
            raise ValueError("retry configuration must belong to its parent run")
        cfg = config.load(path)
        failed, looping = set(), set()
        report = cfg.report_out_dir / "summary.csv"
        if report.is_file():
            with report.open(encoding="utf-8", newline="") as stream:
                for row in csv.DictReader(stream):
                    key = "/".join(row[k] for k in ("pipeline", "model", "repo", "opt", "function"))
                    if row.get("Is_Overtoken") == "1": looping.add(key)
                    if row.get("generated") == "1" and (row.get("eval_status") == "evaluation_error" or
                            any(int(row.get(k) or 0) > 0 for k in ("original_assert_failed", "original_assert_not_run")) or
                            any(row.get(k) == "0" for k in ("standalone_compile", "compile_ok", "test_passed"))):
                        failed.add(key)
        identities = {}
        if cfg.identity_manifest:
            selected = json.loads(cfg.identity_manifest.read_text(encoding="utf-8"))
            identities = {(r.get("repo", "exebench_" + r.get("split", "")), r.get("name", r.get("fname"))): r
                          for r in selected["functions"]}
        for cell in B.resolve(cfg, {})[2]:
            key, reasons = cell_key(cell), []
            if key in failed: reasons.append("original_evaluation_failed")
            if key in looping: reasons.append("agentic_loop")
            identity = identities.get((cell.sample.repo, cell.sample.name), {})
            function_ids = {cell.sample.repo + "_" + cell.sample.name}
            if identity.get("function_id"):
                function_ids.add(cell.sample.repo + "_" + identity["function_id"])
            if any("_".join(map(_name, (cell.pipeline.name, fid, cell.opt))) in request_dirs for fid in function_ids):
                reasons.append("model_request_error")
            if not reasons: continue
            entry = entries.setdefault(key, dict(config=str(path), pipeline=cell.pipeline.name, model=cell.model,
                repo=cell.sample.repo, function=cell.sample.name, opt=cell.opt,
                source_sha256=U.digest(cell.sample.source_path), unsupported=cell.unsupported, reasons=[]))
            entry["reasons"] = list(dict.fromkeys(entry["reasons"] + reasons))
    return dict(queue, entries=entries)


def run(args):
    from decomplite import config, benchmark as bench, hidden_all20 as H, unsupported as U
    from decomplite.rerun import dump, execute_runtime, execution_env, launchers, managed_session, verify_model_settings
    from decomplite.rerun_data import audit
    from decomplite.rerun_host import host_check, validate_smoked_images
    from decomplite.run_control import RunControl
    from decomplite.hidden_cases.generate import engine_hash, suite_path
    from decomplite.hidden_cases.common import fingerprint, sample_id, sha
    parent, root = args.parent_run_root, args.run_root
    if not (parent / "RUN_COMPLETE.json").is_file():
        raise ValueError("the parent run must conclude before an optional follow-up")
    queue = json.loads((parent / "retry_queue.json").read_text(encoding="utf-8"))
    queue = discover_errors(queue, parent)
    chosen = select(queue, args.retry_scope, args.retry_cell, getattr(args, "retry_pipeline", ()))
    if not chosen:
        print("No queued cells match the requested scope.")
        return
    root.mkdir(parents=True, exist_ok=False)
    original_configs = [Path(p) for p in queue["configs"]]
    if any(not p.resolve().is_relative_to(parent) for p in original_configs):
        raise ValueError("retry configuration must belong to its parent run")
    deferred = getattr(args, "defer_hidden", False)
    if deferred:
        cells = [c for cfg in original_configs for c in bench.resolve(config.load(cfg), {})[2]]
        manifest = None
    else:
        manifest, cells = H.verify(original_configs, parent / "hidden20")
    if manifest is not None and manifest["identity"]["engine"] != engine_hash():
        raise ValueError("hidden evaluation implementation changed; review before retrying frozen tests")
    by_key = {H.cell_key(c): c for c in cells}
    if chosen.keys() - by_key.keys(): raise ValueError("queued cell is absent from the parent plan")
    for key, entry in chosen.items():
        if U.digest(by_key[key].sample.source_path) != entry["source_sha256"]:
            raise ValueError("queued source changed: " + key)
    dump(root / "model_settings_audit.json", verify_model_settings(args.backend_root))
    host_check(args)
    origin = Path(queue.get("origin_run_root", str(parent)))
    args.origin_run_root = origin
    validate_smoked_images(origin / "gpu_smoke.json")
    launchers(args.backend_root, root)
    dump(root / "retry_selection.json", dict(parent=str(parent), entries=chosen))
    proofs, samples = {}, {}
    for cell in (by_key[k] for k in chosen):
        sample = cell.sample
        samples[sample_id(sample)] = sample
        pair = (sample_id(sample), cell.opt)
        if pair not in proofs:
            from decomplite.reference_policy import lookup, audit as unsupported_audit
            exception = lookup(sample)
            proofs[pair] = (unsupported_audit(exception) if exception else
                            audit(sample, args.backend_root, opts=(cell.opt,)))
    dump(root / "retry_preflight.json", {"/".join(k): v for k, v in proofs.items()})
    fatal = [i for p in proofs.values() for i in p["incidents"] if i["stage"] != "nova_format"]
    if fatal: raise ValueError("follow-up eligibility failure: " + json.dumps(fatal))
    nova_incidents = defaultdict(lambda: dict(checked=[], incidents=[]))
    for key in chosen:
        cell = by_key[key]
        if cell.pipeline.name != "nova": continue
        proof = proofs[(sample_id(cell.sample), cell.opt)]
        nova_incidents[cell.sample.name]["checked"].extend(proof["checked"])
        nova_incidents[cell.sample.name]["incidents"].extend(proof["incidents"])
    if any(c.sample.repo == U.REPO for k, c in by_key.items() if k in chosen):
        policy = U.from_audit([s for s in samples.values() if s.repo == U.REPO], nova_incidents,
                              parent=parent / "unsupported_cells.json")
        dump(root / "unsupported_cells.json", policy)
    configs = []
    for original in original_configs:
        entries = {k: e for k, e in chosen.items() if Path(e["config"]) == original}
        if not entries: continue
        raw = yaml.safe_load(original.read_text(encoding="utf-8"))
        functions = defaultdict(set)
        for e in entries.values(): functions[e["repo"]].add(e["function"])
        raw["repos"] = [dict(r, functions=sorted(functions[r["name"]]), patterns=[])
                        for r in raw["repos"] if r["name"] in functions]
        raw["opts"] = [o for o in raw["opts"] if any(e["opt"] == o for e in entries.values())]
        pipelines = {e["pipeline"] for e in entries.values()}
        raw["pipelines"] = {k: v for k, v in raw["pipelines"].items() if k in pipelines}
        selection = root / (original.stem + "_cells.json")
        dump(selection, dict(cells=sorted(entries)))
        raw["cells_file"] = str(selection)
        if raw.get("unsupported_cells_file"): raw["unsupported_cells_file"] = str(root / "unsupported_cells.json")
        raw["report"] = dict(out_dir=str(root / "reports" / original.stem))
        cfg = root / original.name
        cfg.write_text(yaml.safe_dump(raw, sort_keys=False), encoding="utf-8")
        configs.append(cfg)
    if not deferred:
        # Reuse exact frozen cases, never feed their inputs/verdicts to generation.
        subset = dict(identity=dict(engine=manifest["identity"]["engine"], count=20,
            samples={k: fingerprint(s) for k, s in samples.items()}),
            entries={k: manifest["entries"][k] for k in samples},
            provenance=dict(parent=str(parent), manifest_sha256=sha((parent / "hidden20/manifest.json").read_bytes())))
        for sample in samples.values():
            if subset["entries"][sample_id(sample)].get("status") == "unsupported":
                continue
            target = suite_path(root / "hidden20", sample)
            target.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(suite_path(parent / "hidden20", sample), target)
        dump(root / "hidden20/manifest.json", subset)
        H.verify(configs, root / "hidden20")
    control = RunControl(args, execution_env(args))
    for cfg in configs: control.cells(cfg)
    if any(not c.unsupported for _, cc in control.catalog.values() for c in cc):
        for cfg in configs:
            relative = "data/humaneval" if "humaneval" in cfg.stem else "data/exebench_worker"
            copy_worker_suite(origin / relative, root / relative)
        with managed_session(args.prefix): execute_runtime(args, configs, control, suite_parent=root, force=True)
    else:
        for cfg, (settings, cc) in control.catalog.items():
            for cell in cc: bench.decompile_cell(settings, cell, force=False)
    if deferred:
        dump(root / "HIDDEN_EVALUATION_PENDING.json", dict(status="pending", maximum_assertions_per_cell=20,
             count_policy="20_except_proven_finite_domains",
             configs=list(map(str, configs)), parent=str(parent)))
    else:
        control.attempt("final_hidden", lambda: H.evaluate(configs, root / "hidden20", root / "final_hidden"))
    control.finish(configs, parent=parent, hidden_evaluation_pending=deferred)
    print("Follow-up results:", root)
