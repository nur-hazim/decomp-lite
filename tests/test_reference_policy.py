"""Retained unsafe references never execute, disappear, or lose test denominators."""
from collections import Counter
from dataclasses import replace
import csv
import json
from pathlib import Path
from types import SimpleNamespace

import pytest

from decomplite import reference_policy as P, hidden_all20 as H
from decomplite.datasets import Sample
from decomplite.hidden_cases.generate import generate_one


@pytest.fixture
def references():
    root = Path(__file__).resolve().parents[2] / "decompilation_analysis/diagnostics/supplemental_20261215_1834/references"
    if not root.exists(): pytest.skip("collected original reference sources are not part of a portable clone")
    policy = json.loads(Path(P.__file__).with_name("unsafe_references.json").read_text())
    result = []
    for key in policy["functions"]:
        repo, name = key.split("/")
        base = root / repo
        if name in ("removeCharactersInPlace", "replace"):
            base = Path(__file__).resolve().parents[1] / "datasets/exebench/valid_real"
        result.append(Sample(repo, name, base / (name + ".c"), name,
                             test_path=base / (name + "_test.cpp"), io_path=base / (name + "_io.json")))
    return result


def test_only_reviewed_function_names_are_exempted():
    assert P.lookup(SimpleNamespace(repo="exebench_test_real", name="safe_function")) is None
    policy = json.loads(Path(P.__file__).with_name("unsafe_references.json").read_text())
    assert len(policy["functions"]) == 9
    assert sum(v["original_assert_total"] for v in policy["functions"].values()) == 90
    assert all(v["hidden_assert_total"] == 20 for v in policy["functions"].values())


def test_real_evidence_is_bound_and_changed_source_halts(references, tmp_path):
    assert all(P.lookup(s)["status"] == "unsupported" for s in references)
    original = references[0]
    changed = tmp_path / original.source_path.name
    changed.write_bytes(original.source_path.read_bytes() + b"\n/* changed */\n")
    with pytest.raises(ValueError, match="evidence changed"):
        P.lookup(replace(original, source_path=changed))


def test_reference_generator_and_preflight_never_execute_unsafe_tests(references, tmp_path, monkeypatch):
    from decomplite import evaluate, eligibility_cache, rerun_data
    def forbidden(*args, **kwargs): raise AssertionError("unsafe reference executed")
    monkeypatch.setattr(evaluate, "harness", forbidden)
    monkeypatch.setattr(rerun_data, "audit", forbidden)
    cache = eligibility_cache.EligibilityCache(tmp_path / "audit.json", tmp_path)
    for sample in references:
        entry = generate_one(sample, tmp_path)
        assert entry["status"] == "unsupported" and entry["planned_cases"] == 20
        proof, _ = cache.check(sample)
        assert proof["eligible"] and proof["validation_status"] == "unsupported"
    assert not list(tmp_path.rglob("*.json"))  # no fabricated suites or audit results


@pytest.mark.parametrize("name", ["removeCharactersInPlace", "replace"])
@pytest.mark.parametrize("field", ["test_path", "io_path"])
def test_new_exceptions_still_reject_changed_tests_and_io(references, tmp_path, name, field):
    sample = next(s for s in references if s.name == name)
    changed = tmp_path / getattr(sample, field).name
    if field == "test_path":
        changed.write_bytes(sample.test_path.read_bytes() + b"\n/* changed wrapper */\n")
    else:
        pairs = json.loads(sample.io_path.read_text())
        pairs[0]["input"]["changed_input"] = 1
        changed.write_text(json.dumps(pairs))
    with pytest.raises(ValueError, match="evidence changed"):
        P.lookup(replace(sample, **{field: changed}))


@pytest.mark.parametrize("new_only,expected_cells", [(False, 360), (True, 80)])
def test_unsupported_cells_preserve_all_original_and_hidden_counts(references, tmp_path, monkeypatch, new_only, expected_cells):
    from decomplite import evaluate
    if new_only:
        references = [s for s in references if s.name in ("removeCharactersInPlace", "replace")]
    cells, samples = [], {s.repo + "/" + s.name: s for s in references}
    for sample in references:
        for pipeline in ("llm4decompile", "sk2decompile", "sccdec", "nova", "degpt", "fidelitygpt", "agent4decompile", "llm4ghidra"):
            for opt in ("O0", "O1", "O2", "O3", "Os"):
                cells.append(SimpleNamespace(sample=sample, pipeline=SimpleNamespace(name=pipeline), model="fixture",
                    opt=opt, unsupported=P.lookup(sample), out_path=tmp_path / "historical.c", meta_path=tmp_path / "historical.json"))
    monkeypatch.setattr(H, "selections", lambda configs: (samples, cells))
    def forbidden(*args, **kwargs): raise AssertionError("unsafe reference executed")
    monkeypatch.setattr(evaluate, "harness", forbidden)
    suites = tmp_path / "hidden20"
    H.generate([], suites)
    H.verify([], suites)
    assert len(cells) == expected_cells
    output = tmp_path / "scored"
    H.evaluate([], suites, output)
    rows = list(csv.DictReader((output / "summary.csv").open()))
    assertions = list(csv.DictReader((output / "assertions.csv").open()))
    assert len(rows) == expected_cells and len(assertions) == expected_cells * 30
    assert sum(int(r["original_test_total"]) for r in rows) == expected_cells * 10
    assert sum(int(r["hidden_test_total"]) for r in rows) == expected_cells * 20
    assert all(r["support_status"] == "unsupported" and r["execution_status"] == "not_run" for r in rows)
    assert all(r["status"] == "not_run_unsupported" for r in assertions)


def test_real_frozen_500_selection_retains_all_nine_and_their_bins():
    from decomplite.rerun_data import bins, frozen_candidates
    root = Path(__file__).resolve().parents[2]
    path = root / "decompilation_analysis/diagnostics/supplemental_20261215_1834/run/selection_exebench.json"
    if not path.exists(): pytest.skip("collected frozen selection unavailable")
    manifest = json.loads(path.read_text())
    pool = bins()
    chosen = frozen_candidates(pool, manifest)
    assert len(chosen) == 500 and Counter(b for _, b in chosen) == {b: 100 for b in range(1, 6)}
    policy = json.loads(Path(P.__file__).with_name("unsafe_references.json").read_text())
    assert set(policy["functions"]) <= {r["repo"] + "/" + r["name"] for r in manifest["functions"]}


def test_policy_expansion_preserves_published_suite_bytes_and_prior_manifest(references, tmp_path, monkeypatch):
    from decomplite import evaluate
    from decomplite.hidden_cases.common import fingerprint, publish
    from decomplite.hidden_cases.generate import exclusions, suite_path
    samples = {s.repo + "/" + s.name: s for s in references if s.name in ("removeCharactersInPlace", "replace")}
    root = tmp_path / "hidden20"
    entries, frozen = {}, {}
    for key, sample in samples.items():
        cases = []
        for length in range(1, 21):
            value = "x" * length
            inp, out = ((dict(aString=value, excludeChars="q"), dict(aString=value, excludeChars="q"))
                        if sample.name == "removeCharactersInPlace" else
                        (dict(buf=value, maxlen=length, a=121, b=122), dict(buf=value)))
            cases.append(dict(input=inp, output=out))
        path = suite_path(root, sample)
        digest = publish(path, sample, cases, exclusions(sample), dict(seed=20261210), n_cases=20)
        entries[key] = dict(status="complete", n_cases=20, sha256=digest)
        frozen[path] = path.read_bytes()
    old_engine = "1e5b5602cad49a6e839592bb5f6d3b63a055e4237da290e6ee8b241d6cdd0027"
    manifest = root / "manifest.json"
    manifest.write_text(json.dumps(dict(identity=dict(engine=old_engine, count=20,
        samples={k: fingerprint(s) for k, s in samples.items()}), entries=entries)))
    previous = manifest.read_bytes()
    monkeypatch.setattr(H, "selections", lambda configs: (samples, []))
    def forbidden(*args, **kwargs): raise AssertionError("unsafe reference executed during migration")
    monkeypatch.setattr(evaluate, "harness", forbidden)
    H.generate([], root)
    H.verify([], root)
    assert (root / ("manifest_before_" + old_engine + ".json")).read_bytes() == previous
    assert all(path.read_bytes() == contents for path, contents in frozen.items())
    assert all(e["status"] == "unsupported" and e["planned_cases"] == 20
               for e in json.loads(manifest.read_text())["entries"].values())
