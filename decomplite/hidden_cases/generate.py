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
                     publish, sample_id, sha)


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
    return h.hexdigest()


def generate_one(sample, root, *, seed=20261210, budget=300, timeout=3,
                 max_candidates=4096, batch_size=64, n_cases=CASES):
    """A short/unsafe suite is an explicit failure and is never published."""
    module = adapter(sample)
    started = time.monotonic()
    result = dict(sample=sample_id(sample), status="failed", n_cases=0)
    try:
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
        baseline = E.harness(sample, sample.source_path.read_text(encoding="utf-8"),
                             sample.function or sample.name, protocol="strict-v1")
        if baseline["test_passed"] != 1:
            return dict(result, status="reference_baseline_failed",
                        error=baseline.get("compile_error") or baseline.get("test_output") or baseline["status"])
        checkpoint = Path(root) / "checkpoints" / sample.repo / (sample.name + ".json")
        state = dict(reference=fingerprint(sample), engine=engine_hash(), seed=seed, n_cases=n_cases,
                     wave=0, tried=0, cases=[], drops={})
        if checkpoint.exists():
            previous = json.loads(checkpoint.read_text(encoding="utf-8"))
            if any(previous.get(k) != state[k] for k in ("reference", "engine", "seed", "n_cases")):
                raise ValueError("stale generation checkpoint; use a new suite directory")
            state = previous
        cases = state["cases"]
        seen = excluded | {canonical(c["input"]) for c in cases}
        drops = Counter(state["drops"])
        with tempfile.TemporaryDirectory(prefix="agent4-hidden-reference-") as td:
            work = Path(td)
            plain_dir, san_dir = work / "plain", work / "san"
            plain_dir.mkdir(); san_dir.mkdir()
            if module is exebench:
                plain = module.build(sample, plain_dir)
                san = module.build(sample, san_dir, sanitized=True)
            while (len(cases) < n_cases and state["tried"] < max_candidates
                   and time.monotonic() - started < budget):
                rng = random.Random(case_seed(sample, seed) + state["wave"] * 7919)
                values = []
                # Upstream escalates array lengths only when the original
                # shape yields no usable reference cases.
                scale = min(8, 2 ** (state["wave"] // 4)) if not cases else state.get("length_scale", 1)
                state["length_scale"] = scale
                proposals = (module.candidates(sample, rng, batch_size, length_scale=scale)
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
                    if drops["empty_wave"] >= 12:
                        break
                    continue
                if module is humaneval:
                    plain = module.build(sample, plain_dir, values)
                    san = module.build(sample, san_dir, values, sanitized=True)
                for i, value in enumerate(values):
                    if (len(cases) == n_cases or state["tried"] >= max_candidates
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
                      seconds=round(time.monotonic() - started, 3))
        if len(cases) != n_cases:
            return dict(result, status="short_suite", error="fewer than requested distinct reference-validated inputs; checkpoint retained")
        provenance = dict(seed=seed, engine=engine_hash(), sanitizer="address,undefined; required",
                          reference_runs_per_input=3, original_inputs_excluded=True,
                          generator="wrapper-plans" if module is exebench else "typed-frozen-input-mutations",
                          tried=state["tried"], drops=dict(drops), io_timeout_s=timeout)
        if module is exebench:
            provenance["array_length_scale"] = state.get("length_scale", 1)
        digest = publish(target, sample, cases, excluded, provenance, n_cases=n_cases)
        return dict(result, status="complete", sha256=digest)
    except Exception as exc:
        return dict(result, error=f"{type(exc).__name__}: {exc}",
                    seconds=round(time.monotonic() - started, 3))
