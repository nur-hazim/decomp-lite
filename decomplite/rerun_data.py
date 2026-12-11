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


def select_eligible(pool, eligible):
    from decomplite.rerun_support.selector import mincost_select
    functions = [dict(f, eligible=f["key"] in eligible) for f in pool["functions"]]
    selected, details = mincost_select(functions, pool["matrix"],
                                     [f["stats"] for f in functions], 5)
    if selected is None:
        available = {b: len({f['fname'].casefold() for f in functions
                     if f['eligible'] and b in f['stats']['modes']}) for b in range(1, 6)}
        raise ValueError(f"bin shortfall or overlapping-name conflict: {available}; required 100 per bin; flow={details['flow']}. No redistribution.")
    if Counter(b for _, b in selected) != Counter({b: 100 for b in range(1, 6)}):
        raise ValueError("selector changed original quotas")
    return selected


def reference_body(sample):
    raw = sample.source_path.read_bytes()
    function = sample.function or sample.name
    span = next(((a, b) for name, a, b in E._function_defs(raw) if name == function), None)
    if span is None:
        raise ValueError(f"original target {function!r} not found in {sample.source_path.name}")
    return raw[span[0]:span[1]].decode("utf-8")


def audit(sample, backend, *, check_tokens=True, opts=OPTS):
    """All five fresh builds and reference harnesses; collect every incident.

    The representation-token screen is only a first-stage screen. Complete,
    model-dependent prompts are separately enforced at the request gateway.
    """
    nova = load_module(backend / "decompbench/pipelines/nova_vendor/nova_normalize.py", "rerun_nova_normalize")
    incidents, checked = [], []
    for opt in opts:
        try:
            built = B.build(sample, opt, force=True)
            if not built.ok:
                raise ValueError("build: " + built.error)
            # Directory datasets leave Sample.function unset. Use the symbol
            # actually selected by the compiler for both reference oracles.
            resolved_sample = replace(sample, function=built.function)
            got = R.materialize(built, ("asm", "pseudoc"), force=True)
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
    (folder / (name + ".c")).write_bytes(context)
    (folder / (name + "_test.cpp")).write_text(tool.cpp_driver(record, name), encoding="utf-8")
    (folder / (name + "_io.json")).write_text(json.dumps(record["real_io_pairs"]), encoding="utf-8")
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


def reselect(source_root, destination, backend):
    pool = bins()
    destination.mkdir(parents=True, exist_ok=True)
    evidence, staged = {}, {}
    for i, row in enumerate(pool["functions"], 1):
        try:
            sample, bound, record = stage_candidate(row, source_root, destination)
            proof = audit(sample, backend)
            if proof["eligible"]:
                staged[row["key"]] = (sample, bound, record)
        except Exception as exc:
            proof = dict(eligible=False, incidents=[dict(stage="staging", error=str(exc))])
        evidence[row["key"]] = proof
        B.write_atomic(destination / "eligibility.json", json.dumps(evidence, indent=2))
        print(f"ExeBench eligibility {i}/{len(pool['functions'])}: {row['key']} {proof['eligible']}", flush=True)
    selected = select_eligible(pool, {k for k, v in evidence.items() if v["eligible"]})
    chosen = [(staged[pool["functions"][i]["key"]], band) for i, band in selected]
    manifest = dict(schema=3, count=500, dataset="exebench", functions=[],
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
