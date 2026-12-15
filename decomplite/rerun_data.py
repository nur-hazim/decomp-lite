"""Fresh-input eligibility and original-bin ExeBench reselection; no inference."""
from __future__ import annotations

from collections import Counter
from dataclasses import replace
import gzip
import importlib.util
import json
from pathlib import Path
import re
import shutil

import yaml

from decomplite import build as B, config, evaluate as E, representations as R
from decomplite.datasets import Sample
from decomplite.hidden_cases.common import sha
from decomplite.token_policy import INPUT, count_tokens

OPTS = ("O0", "O1", "O2", "O3", "Os")
RESOURCE = Path(__file__).parent / "rerun_support/bins.json.gz"


def load_module(path, name):
    spec = importlib.util.spec_from_file_location(name, path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def bins():
    with gzip.open(RESOURCE, "rt", encoding="utf-8") as f:
        return json.load(f)


def select_eligible(pool, eligible, *, quotas=None, excluded_names=()):
    from decomplite.rerun_support.selector import mincost_select
    quotas = {b: 100 for b in range(1, 6)} if quotas is None else quotas
    excluded_names = {name.casefold() for name in excluded_names}
    functions = [dict(f, eligible=f["key"] in eligible and f["fname"].casefold() not in excluded_names)
                 for f in pool["functions"]]
    selected, details = mincost_select(functions, pool["matrix"],
                                     [f["stats"] for f in functions], 5,
                                     n=sum(quotas.values()), quotas=quotas)
    if selected is None:
        available = {b: len({f['fname'].casefold() for f in functions
                     if f['eligible'] and b in f['stats']['modes']}) for b in range(1, 6)}
        raise ValueError(f"bin shortfall or overlapping-name conflict: {available}; remaining quotas={quotas}; flow={details['flow']}. No redistribution.")
    if Counter(b for _, b in selected) != +Counter(quotas):
        raise ValueError("selector changed original quotas")
    return selected


def reference_body(sample):
    raw = sample.source_path.read_bytes()
    function = sample.function or sample.name
    span = next(((a, b) for name, a, b in E._function_defs(raw) if name == function), None)
    if span is None:
        raise ValueError(f"original target {function!r} not found in {sample.source_path.name}")
    return raw[span[0]:span[1]].decode("utf-8")


def audit(sample, backend, *, check_tokens=True, opts=OPTS, force=True):
    """All five fresh builds and reference harnesses; collect every incident.

    The representation-token screen is only a first-stage screen. Complete,
    model-dependent prompts are separately enforced at the request gateway.
    """
    nova = load_module(backend / "decompbench/pipelines/nova_vendor/nova_normalize.py", "rerun_nova_normalize")
    incidents, checked = [], []
    for opt in opts:
        try:
            built = B.build(sample, opt, force=force)
            if not built.ok:
                raise ValueError("build: " + built.error)
            # Directory datasets leave Sample.function unset. Use the symbol
            # actually selected by the compiler for both reference oracles.
            resolved_sample = replace(sample, function=built.function)
            got = R.materialize(built, ("asm", "pseudoc"), force=force)
            if not got.get("asm") or not got.get("pseudoc"):
                raise ValueError("missing assembly or Ghidra channel")
            if len(R.pseudoc_function_defs(got["pseudoc"])) != 1:
                raise ValueError("Ghidra channel does not contain exactly one function")
            n = nova.instruction_count(got["asm"])
            if n > nova.MAX_INSTRUCTIONS:
                incidents.append(dict(opt=opt, stage="nova_format", instructions=n, limit=nova.MAX_INSTRUCTIONS))
            # Original-test feedback remains untouched; this checks the accepted reference.
            body = reference_body(resolved_sample)
            verdict = E.harness(resolved_sample, body, built.function, protocol="strict-v1")
            if verdict["compile_ok"] != 1 or verdict["test_passed"] != 1:
                incidents.append(dict(opt=opt, stage="reference", result=verdict))
            if sample.repo == "multipl_e_humaneval":
                from decomplite.humaneval_asserts import evaluate
                assertions = evaluate(resolved_sample, body)
                if assertions["test_passed"] != 1:
                    incidents.append(dict(opt=opt, stage="reference_assertions", result=assertions))
            if check_tokens:
                from decomplite.token_policy import REPOS
                for key in REPOS:
                    channel = "asm" if key in ("llm4decompile-6.7b-v1.5-vllm", "sccdec-lora-paper-vllm") else "pseudoc"
                    payload = {"prompt": got[channel]} if key != "gemma4-31b-it-vllm" else {"messages": [{"role": "user", "content": got[channel]}]}
                    count = count_tokens(key, payload)
                    if count > INPUT:
                        incidents.append(dict(opt=opt, stage="representation_tokens", model=key, count=count, limit=INPUT))
            checked.append(dict(opt=opt, instructions=n, binary_sha256=sha(Path(built.stripped).read_bytes())))
        except Exception as exc:
            incidents.append(dict(opt=opt, stage="preflight", error=f"{type(exc).__name__}: {exc}"))
    return dict(eligible=not incidents, checked=checked, incidents=incidents)


def stage_candidate(row, source_root, destination):
    tool = load_module(config.ROOT / "tools/exebench_500/stage_selected_500.py", "rerun_exebench_stager")
    source = source_root / "output" / row["split"] / row["function_id"] / "source"
    record = json.loads((source / "record.json").read_text(encoding="utf-8"))
    name = row["fname"]
    if not re.fullmatch(r"[A-Za-z_]\w*", name) or record["fname"] != name:
        raise ValueError("source/function identity mismatch")
    context = (record["real_deps"] + "\n" + record["func_def"]).encode()
    hashes = dict(context_sha256=sha(context), target_sha256=sha(record["func_def"].encode()),
                  wrapper_sha256=sha(record["real_exe_wrapper"].encode()),
                  io_sha256=sha(json.dumps(record["real_io_pairs"], sort_keys=True, separators=(",", ":")).encode()))
    bound = dict(row, **hashes, name=name)
    tool.verify_record(bound, record, source)
    folder = destination / "candidates" / row["split"] / row["function_id"]
    folder.mkdir(parents=True, exist_ok=True)
    # Preserve mtimes so an interrupted preflight can reuse matching builds.
    for path, data in ((folder / (name + ".c"), context),
                       (folder / (name + "_test.cpp"), tool.cpp_driver(record, name).encode()),
                       (folder / (name + "_io.json"), json.dumps(record["real_io_pairs"]).encode())):
        if not path.exists() or path.read_bytes() != data:
            path.write_bytes(data)
    include = destination / "include"
    private = include / "selected_500_runtime"
    for relative, expected in tool.SUPPORT_BLOBS.items():
        original = config.ROOT / "tools/exebench_500/runtime" / relative
        data = original.read_bytes()
        import hashlib
        if hashlib.sha1(b"blob " + str(len(data)).encode() + b"\0" + data).hexdigest() != expected:
            raise ValueError("bundled ExeBench runtime changed")
        target = private / relative
        target.parent.mkdir(parents=True, exist_ok=True)
        if target.exists() and target.read_bytes() != data:
            raise ValueError("private ExeBench runtime changed")
        if not target.exists(): target.write_bytes(data)
    if not (folder / "_include").exists():
        (folder / "_include").symlink_to(include, target_is_directory=True)
    headers = set(re.findall(r'#\s*include\s*[<"]([^>"\n]+)[>"]', record['real_deps']))
    flags = []
    for needed, links in (("omp.h", ["-lgomp"]), ("GL/glut.h", ["-lglut", "-lGL", "-lGLU"]),
                          ("pthread.h", ["-lpthread"]), ("dlfcn.h", ["-ldl"])):
        if needed in headers: flags.extend(links)
    if any(h.startswith("X11/") for h in headers): flags.append("-lX11")
    if headers & {"ncurses.h", "curses.h"}: flags.extend(["-lncurses", "-ltinfo"])
    sample = Sample("exebench_" + row["split"], name, folder / (name + ".c"), function=name,
                    cflags=tuple(flags), test_path=folder / (name + "_test.cpp"), io_path=folder / (name + "_io.json"))
    return sample, bound, record


def frozen_candidates(pool, manifest):
    by_key = {row["key"]: i for i, row in enumerate(pool["functions"])}
    selected = [(by_key[r.get("source_key", r["key"])], r["selection_bin"]) for r in manifest["functions"]]
    if (len(selected) != 500 or len({i for i, _ in selected}) != 500
            or Counter(b for _, b in selected) != {b: 100 for b in range(1, 6)}):
        raise ValueError("frozen selection must retain 500 unique functions and 100 per bin")
    return selected


def reselect(source_root, destination, backend, *, cache=None, frozen=None):
    pool = bins()
    destination.mkdir(parents=True, exist_ok=True)
    if cache is None:
        from decomplite.eligibility_cache import EligibilityCache
        cache = EligibilityCache(destination / "audit_cache.json", backend)
    evidence, staged = {}, {}
    selected = []
    candidates = (frozen_candidates(pool, frozen) if frozen is not None else
                  select_eligible(pool, {f["key"] for f in pool["functions"]}))
    frozen_rows = {r.get("source_key", r["key"]): r for r in frozen["functions"]} if frozen else {}
    initial = [dict(key=pool["functions"][i]["key"], selection_bin=b) for i, b in candidates]
    plan_path = destination / ("selection_revalidation.json" if frozen is not None else "initial_selection.json")
    evidence_path = destination / ("revalidation_eligibility.json" if frozen is not None else "eligibility.json")
    B.write_atomic(plan_path, json.dumps(initial, indent=2))
    round_number = 0
    while candidates:
        round_number += 1
        for i, band in candidates:
            row = pool["functions"][i]
            reused = False
            try:
                sample, bound, record = stage_candidate(row, source_root, destination)
                if frozen is not None and any(bound[k] != frozen_rows[row["key"]][k] for k in
                        ("context_sha256", "target_sha256", "wrapper_sha256", "io_sha256")):
                    raise ValueError("frozen selected source/tests changed")
                proof, reused = cache.check(sample)
                if proof["eligible"]:
                    staged[row["key"]] = (sample, bound, record)
                    selected.append((i, band))
            except Exception as exc:
                proof = dict(eligible=False, incidents=[dict(stage="staging", error=str(exc))])
            evidence[row["key"]] = dict(proof, selection_bin=band, selection_round=round_number)
            B.write_atomic(evidence_path, json.dumps(evidence, indent=2))
            print(f"ExeBench eligibility {len(evidence)} checked; {len(selected)}/500 accepted; "
                  f"round {round_number}, bin {band}: {row['key']} {proof['eligible']}"
                  + (" (cached)" if reused else ""), flush=True)
        if len(selected) == 500:
            break
        if frozen is not None:
            raise ValueError("frozen selection has eligibility failures; halted without replacing functions. See " + str(evidence_path))
        # Lock every passing function AND its assigned bin. Only vacancies are
        # refilled; failed candidates cannot reappear in a different bin.
        counts = Counter(b for _, b in selected)
        quotas = {b: 100 - counts[b] for b in range(1, 6)}
        failed = {key for key, proof in evidence.items() if not proof["eligible"]}
        candidates = select_eligible(pool, {f["key"] for f in pool["functions"]} - failed,
                                     quotas=quotas,
                                     excluded_names=[pool["functions"][i]["fname"] for i, _ in selected])
    chosen = [(staged[pool["functions"][i]["key"]], band) for i, band in selected]
    manifest = dict(schema=3, count=500, dataset="exebench", functions=[],
                    selection_policy="select_then_replace_failures",
                    bins_sha256=sha(RESOURCE.read_bytes()), by_bin={str(b): 100 for b in range(1, 6)})
    records = {}
    for (sample, bound, record), band in chosen:
        bound.update(repo=sample.repo, selection_bin=band)
        manifest["functions"].append(bound)
        records[bound["source_key"] if "source_key" in bound else bound["key"]] = record
    for row in manifest["functions"]:
        row["source_key"] = row["key"]
    manifest["by_split"] = dict(Counter(r["split"] for r in manifest["functions"]))
    B.write_atomic(destination / "selection.json", json.dumps(manifest, indent=2))
    return manifest, chosen
