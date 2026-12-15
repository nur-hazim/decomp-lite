"""Generate and freeze reference-screened suites, independently of model output."""
from __future__ import annotations

from collections import Counter
import json
from pathlib import Path
import random
import tempfile
import time

from . import CASES, PROTOCOL
from . import exebench, humaneval
from .common import (canonical, case_seed, fingerprint, finite, load_suite,
                     publish, sample_id, sha, capture_failures)

# Reviewed migration: only proposal coverage, finite-domain counts and failure
# evidence change. Existing sanitized, repeatable cases remain frozen byte for
# byte; source/test fingerprints and disjointness must still validate.
COMPATIBLE_ENGINES = {
    # Approved expansion from seven to nine exact unsafe reference records.
    # Existing suite files and original source/test fingerprints stay intact.
    "1e5b5602cad49a6e839592bb5f6d3b63a055e4237da290e6ee8b241d6cdd0027",
    "a9e9a97e5a39bea696c321a53efb01bae6c9dae9dc4312e7b513a273824cf341",
    "edbb984bbcba8e0e2125a8856aecfd637fb8c33cc24011bf8085d21afe51765f",
    "c293fac5e5acf02828f2d118d21c1d6241bb5f9d9a9e24148bf7e17ba1b53ec6",
}


def adapter(sample):
    return humaneval if sample.repo == "multipl_e_humaneval" else exebench


def exclusions(sample):
    module = adapter(sample)
    original = module.original_inputs(sample)
    values = original if module is humaneval else [p["input"] for p in original]
    return {canonical(v) for v in values}


def suite_path(root, sample):
    return Path(root) / "suites" / sample.repo / (sample.name + ".json")


def engine_hash():
    root = Path(__file__).parent
    h = __import__("hashlib").sha256()
    for p in sorted(root.glob("*.py")):
        h.update(p.name.encode())
        h.update(p.read_bytes().replace(b"\r\n", b"\n"))
    from decomplite import evaluate
    h.update(Path(evaluate.__file__).read_bytes().replace(b"\r\n", b"\n"))
    assertion_module=root.parent/"humaneval_asserts.py"
    if assertion_module.exists():
        h.update(assertion_module.read_bytes().replace(b"\r\n",b"\n"))
    h.update((root.parent/"hidden.py").read_bytes().replace(b"\r\n",b"\n"))
    final_module=root.parent/"hidden_all20.py"
    if final_module.exists():
        h.update(final_module.read_bytes().replace(b"\r\n", b"\n"))
    for name in ("reference_policy.py", "unsafe_references.json"):
        h.update((root.parent / name).read_bytes().replace(b"\r\n", b"\n"))
    return h.hexdigest()


def generate_one(sample, root, *, seed=20261210, budget=300, timeout=3,
                 max_candidates=4096, batch_size=64, n_cases=CASES):
    """A short/unsafe suite is never published. Candidate budget is per call."""
    from decomplite.reference_policy import lookup, hidden_entry
    exception = lookup(sample)
    if exception:
        return hidden_entry(sample, exception)
    module = adapter(sample)
    started = time.monotonic()
    result = dict(sample=sample_id(sample), status="failed", n_cases=0)
    try:
        from .finite_domains import policy
        domain = policy(sample, n_cases)
        if domain:
            n_cases = domain["required"]
            result["finite_domain"] = domain
        excluded = exclusions(sample)
        target = suite_path(root, sample)
        if target.exists():
            suite, digest = load_suite(target, sample, n_cases=n_cases)
            if suite["provenance"].get("seed") != seed:
                raise ValueError("frozen suite uses a different seed; choose a new directory")
            if {canonical(p["input"]) for p in suite["cases"]} & excluded:
                raise ValueError("published inputs overlap the original repair cases")
            return dict(result, status="complete", n_cases=n_cases, sha256=digest, cached=True)
        from decomplite import evaluate as E
        from decomplite.rerun_data import reference_body
        baseline = E.harness(sample, reference_body(sample),
                             sample.function or sample.name, protocol="strict-v1")
        if baseline["test_passed"] != 1:
            return dict(result, status="reference_baseline_failed",
                        error=baseline.get("compile_error") or baseline.get("test_output") or baseline["status"])
        checkpoint = Path(root) / "checkpoints" / sample.repo / (sample.name + ".json")
        state = dict(reference=fingerprint(sample), engine=engine_hash(), seed=seed, n_cases=n_cases,
                     wave=0, tried=0, cases=[], drops={})
        if checkpoint.exists():
            previous = json.loads(checkpoint.read_text(encoding="utf-8"))
            compatible = previous.get("engine") in COMPATIBLE_ENGINES
            if (any(previous.get(k) != state[k] for k in ("reference", "seed")) or
                    previous.get("engine") != state["engine"] and not compatible or
                    previous.get("n_cases") != n_cases and not (compatible and domain)):
                raise ValueError("stale generation checkpoint; use a new suite directory")
            if compatible:
                previous.update(engine=state["engine"], n_cases=n_cases,
                                migrated_from_engine=previous["engine"])
            state = previous
        if domain and any(c["input"] not in domain["inputs"] for c in state["cases"]):
            raise ValueError("checkpoint input lies outside the proven unused domain")
        cases = state["cases"]
        initial_tried = state["tried"]
        attempt_limit = initial_tried + max_candidates
        empty_waves = 0
        seen = excluded | {canonical(c["input"]) for c in cases}
        drops = Counter(state["drops"])
        with capture_failures(Path(root) / "failure_evidence" / sample.repo / sample.name), \
                tempfile.TemporaryDirectory(prefix="agent4-hidden-reference-") as td:
            work = Path(td)
            plain_dir, san_dir = work / "plain", work / "san"
            plain_dir.mkdir(); san_dir.mkdir()
            if module is exebench:
                plain = module.build(sample, plain_dir)
                san = module.build(sample, san_dir, sanitized=True)
            while (len(cases) < n_cases and state["tried"] < attempt_limit
                   and time.monotonic() - started < budget):
                rng = random.Random(case_seed(sample, seed) + state["wave"] * 7919)
                values = []
                # Upstream escalates array lengths only when the original
                # shape yields no usable reference cases.
                scale = min(8, 2 ** (state["wave"] // 4)) if not cases else state.get("length_scale", 1)
                state["length_scale"] = scale
                proposals = (domain["inputs"] if domain else
                             module.candidates(sample, rng, batch_size, length_scale=scale)
                             if module is exebench else module.candidates(sample, rng, batch_size))
                for value in proposals:
                    key = canonical(value)
                    if key in seen:
                        drops["repair_or_generated_duplicate"] += 1
                        continue
                    seen.add(key)
                    values.append(value)
                state["wave"] += 1
                if not values:
                    drops["empty_wave"] += 1
                    empty_waves += 1
                    if empty_waves >= 12:
                        break
                    continue
                empty_waves = 0
                if module is humaneval:
                    plain = module.build(sample, plain_dir, values)
                    san = module.build(sample, san_dir, values, sanitized=True)
                for i, value in enumerate(values):
                    if (len(cases) == n_cases or state["tried"] >= attempt_limit
                            or time.monotonic() - started >= budget):
                        break
                    state["tried"] += 1
                    argument = value if module is exebench else i
                    safe, status = module.execute(san, san_dir, argument, timeout)
                    if status != "ok" or not finite(safe):
                        drops["sanitizer:" + status] += 1
                        continue
                    first, status = module.execute(plain, plain_dir, argument, timeout)
                    if status != "ok" or not finite(first):
                        drops["reference:" + status] += 1
                        continue
                    second, status = module.execute(plain, plain_dir, argument, timeout)
                    if status != "ok" or not finite(second) or canonical(first) != canonical(second) or canonical(first) != canonical(safe):
                        drops["nondeterministic_or_sanitizer_disagreement"] += 1
                        continue
                    if not finite(first):
                        drops["nonfinite_output"] += 1
                        continue
                    cases.append(dict(input=value, output=first))
                state["drops"] = dict(drops)
                checkpoint.parent.mkdir(parents=True, exist_ok=True)
                from decomplite.build import write_atomic
                write_atomic(checkpoint, json.dumps(state, indent=2, allow_nan=False))
        result.update(n_cases=len(cases), tried=state["tried"], drops=dict(drops),
                      tried_this_attempt=state["tried"]-initial_tried,
                      seconds=round(time.monotonic() - started, 3))
        if len(cases) != n_cases:
            return dict(result, status="short_suite", error="fewer than requested distinct reference-validated inputs; checkpoint retained")
        provenance = dict(seed=seed, engine=engine_hash(), sanitizer="address,undefined; required",
                          reference_runs_per_input=3, original_inputs_excluded=True,
                          generator="wrapper-plans" if module is exebench else "typed-frozen-input-mutations",
                          tried=state["tried"], drops=dict(drops), io_timeout_s=timeout)
        if domain:
            provenance["finite_domain"] = domain
        if module is exebench:
            provenance["array_length_scale"] = state.get("length_scale", 1)
        digest = publish(target, sample, cases, excluded, provenance, n_cases=n_cases)
        return dict(result, status="complete", sha256=digest)
    except Exception as exc:
        return dict(result, error=f"{type(exc).__name__}: {exc}",
                    seconds=round(time.monotonic() - started, 3))
