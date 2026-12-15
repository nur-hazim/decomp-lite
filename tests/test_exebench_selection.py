"""Select before auditing; keep accepted bin assignments and resume safe proofs."""
from collections import Counter
from dataclasses import replace
import json
from types import SimpleNamespace

import pytest

from decomplite import eligibility_cache as C, rerun_data as D
from decomplite.datasets import Sample
from decomplite.hidden_cases.common import sha


@pytest.fixture(scope="module")
def original():
    pool = D.bins()
    return pool, D.select_eligible(pool, {f["key"] for f in pool["functions"]})


def fake_staging(monkeypatch, pool):
    monkeypatch.setattr(D, "bins", lambda: pool)
    staged = []

    def stage(row, *_):
        staged.append(row["key"])
        return SimpleNamespace(name=row["key"], repo="exebench_" + row["split"]), dict(row), {}

    monkeypatch.setattr(D, "stage_candidate", stage)
    return staged


class FakeCache:
    def __init__(self, fails=lambda _: False):
        self.fails, self.records, self.calls = fails, {}, []

    def check(self, sample):
        if sample.name in self.records:
            return self.records[sample.name], True
        self.calls.append(sample.name)
        proof = dict(eligible=not self.fails(sample.name), checked=[], incidents=[])
        self.records[sample.name] = proof
        return proof, False


def assignments(manifest):
    return {row["source_key"]: row["selection_bin"] for row in manifest["functions"]}


def test_only_the_initial_500_are_checked_if_all_pass(original, tmp_path, monkeypatch):
    pool, initial = original
    staged = fake_staging(monkeypatch, pool)
    cache = FakeCache()
    manifest, _ = D.reselect(tmp_path, tmp_path / "selection", tmp_path, cache=cache)
    expected = {pool["functions"][i]["key"]: b for i, b in initial}
    assert assignments(manifest) == expected
    assert set(staged) == set(cache.calls) == set(expected)
    assert len(cache.calls) == 500
    assert Counter(assignments(manifest).values()) == {b: 100 for b in range(1, 6)}


@pytest.mark.parametrize("failure", [False, True])
def test_frozen_selection_keeps_bins_and_never_replaces_failures(original, tmp_path, monkeypatch, failure):
    pool, initial = original
    staged = fake_staging(monkeypatch, pool)
    stage = D.stage_candidate
    hashes = dict(context_sha256="context", target_sha256="target", wrapper_sha256="wrapper", io_sha256="io")
    def with_hashes(*args):
        sample, row, record = stage(*args)
        return sample, dict(row, **hashes), record
    monkeypatch.setattr(D, "stage_candidate", with_hashes)
    frozen = dict(functions=[dict(pool["functions"][i], source_key=pool["functions"][i]["key"],
                                 selection_bin=band, **hashes) for i, band in initial])
    failed = frozen["functions"][0]["key"]
    cache = FakeCache(lambda key: failure and key == failed)
    selected_root = tmp_path / "selected"
    selected_root.mkdir()
    (selected_root / "initial_selection.json").write_text("original selection evidence")
    (selected_root / "eligibility.json").write_text("original audit evidence")
    if failure:
        with pytest.raises(ValueError, match="without replacing functions"):
            D.reselect(tmp_path, tmp_path / "selected", tmp_path, cache=cache, frozen=frozen)
    else:
        actual, _ = D.reselect(tmp_path, tmp_path / "selected", tmp_path, cache=cache, frozen=frozen)
        assert assignments(actual) == assignments(frozen)
    assert len(staged) == len(cache.calls) == 500
    assert (selected_root / "initial_selection.json").read_text() == "original selection evidence"
    assert (selected_root / "eligibility.json").read_text() == "original audit evidence"
    assert len(json.loads((selected_root / "revalidation_eligibility.json").read_text())) == 500


def test_only_failures_are_replaced_and_passing_bins_stay_locked(original, tmp_path, monkeypatch):
    pool, initial = original
    fake_staging(monkeypatch, pool)
    expected = {pool["functions"][i]["key"]: b for i, b in initial}
    failed = {next(key for key, band in expected.items() if band == b) for b in range(1, 6)}
    replacement_failures = []

    def fails(key):
        if key in failed:
            return True
        if key not in expected and not replacement_failures:
            replacement_failures.append(key)
            return True
        return False

    cache = FakeCache(fails)
    root = tmp_path / "selection"
    manifest, _ = D.reselect(tmp_path, root, tmp_path, cache=cache)
    result = assignments(manifest)
    assert len(result) == 500
    assert Counter(result.values()) == {b: 100 for b in range(1, 6)}
    assert all(result[key] == band for key, band in expected.items() if key not in failed)
    assert not (set(result) & (failed | set(replacement_failures)))
    assert len(cache.calls) == len(set(cache.calls)) == 506
    assert len({row["fname"].casefold() for row in manifest["functions"]}) == 500
    evidence = json.loads((root / "eligibility.json").read_text())
    assert len(evidence) == 506
    assert max(row["selection_round"] for row in evidence.values()) == 3
    # Restarting replays the deterministic plan from stored proofs, without audits.
    again, _ = D.reselect(tmp_path, root, tmp_path, cache=cache)
    assert again == manifest
    assert len(cache.calls) == 506


def test_bin_exhaustion_halts_with_evidence_and_no_partial_selection(original, tmp_path, monkeypatch):
    pool, initial = original
    limited = dict(functions=[pool["functions"][i] for i, _ in initial],
                   matrix=[pool["matrix"][i] for i, _ in initial])
    fake_staging(monkeypatch, limited)
    failed = limited["functions"][0]["key"]
    root = tmp_path / "selection"
    with pytest.raises(ValueError, match="remaining quotas=.*No redistribution"):
        D.reselect(tmp_path, root, tmp_path, cache=FakeCache(lambda key: key == failed))
    assert len(json.loads((root / "eligibility.json").read_text())) == 500
    assert not (root / "selection.json").exists()


def test_replacements_cannot_duplicate_a_passing_name_case_insensitively():
    stats = dict(modes=[2], missing=0, mismatches=0, drift=0)
    pool = dict(functions=[dict(key="other", fname="KEEP", stats=stats)], matrix=[[2]])
    with pytest.raises(ValueError, match="No redistribution"):
        D.select_eligible(pool, {"other"}, quotas={1: 0, 2: 1, 3: 0, 4: 0, 5: 0},
                          excluded_names=["keep"])


def test_staging_errors_replace_only_the_affected_candidate(original, tmp_path, monkeypatch):
    pool, initial = original
    fake_staging(monkeypatch, pool)
    stage = D.stage_candidate
    failed = pool["functions"][initial[0][0]]["key"]

    def broken(row, *args):
        if row["key"] == failed:
            raise ValueError("invalid record")
        return stage(row, *args)

    monkeypatch.setattr(D, "stage_candidate", broken)
    cache = FakeCache()
    root = tmp_path / "selection"
    manifest, _ = D.reselect(tmp_path, root, tmp_path, cache=cache)
    assert len(assignments(manifest)) == len(cache.calls) == 500
    assert failed not in assignments(manifest)
    evidence = json.loads((root / "eligibility.json").read_text())
    assert len(evidence) == 501
    assert evidence[failed]["incidents"] == [dict(stage="staging", error="invalid record")]


@pytest.fixture
def cached_audit(tmp_path, monkeypatch):
    source = tmp_path / "f.c"; source.write_text("int f(void){return 1;}")
    test = tmp_path / "f_test.c"; test.write_text("assert(f()==1);")
    binary = tmp_path / "binary"; binary.write_bytes(b"checked binary")
    sample = Sample("repo", "f", source, function="f", test_path=test)
    engine, calls = dict(revision=1), []
    monkeypatch.setattr(C, "context", lambda *_: dict(engine))
    monkeypatch.setattr(C, "artifacts", lambda *_: {str(binary): sha(binary.read_bytes())})

    def audit(*args, **kwargs):
        calls.append(kwargs["force"])
        return dict(eligible=True, checked=[], incidents=[])

    monkeypatch.setattr(D, "audit", audit)
    return tmp_path / "cache.json", sample, engine, calls, binary


def test_completed_audit_survives_process_restart(cached_audit):
    path, sample, _, calls, _ = cached_audit
    first, reused = C.EligibilityCache(path, path.parent).check(sample)
    assert not reused
    second, reused = C.EligibilityCache(path, path.parent).check(sample)
    assert reused and second == first
    assert calls == [False]  # One-time legacy validation can use warm build caches.


def test_same_function_name_in_different_source_records_has_separate_proofs(cached_audit):
    path, sample, _, calls, _ = cached_audit
    other = sample.source_path.parent / "other.c"
    other.write_bytes(sample.source_path.read_bytes())
    alternate = replace(sample, source_path=other)
    cache = C.EligibilityCache(path, path.parent)
    cache.check(sample)
    cache.check(alternate)
    assert C.EligibilityCache(path, path.parent).check(sample)[1]
    assert C.EligibilityCache(path, path.parent).check(alternate)[1]
    assert calls == [False, False]


@pytest.mark.parametrize("change", ["source", "test", "function", "flags", "engine", "artifact", "deleted_artifact"])
def test_changed_inputs_or_artifacts_are_reaudited(cached_audit, change):
    path, sample, engine, calls, binary = cached_audit
    C.EligibilityCache(path, path.parent).check(sample)
    if change == "source": sample.source_path.write_text("int f(void){return 2;}")
    if change == "test": sample.test_path.write_text("assert(f()==2);")
    if change == "function": sample = replace(sample, function="other")
    if change == "flags": sample = replace(sample, cflags=("-DCHANGED",))
    if change == "engine": engine["revision"] += 1
    if change == "artifact": binary.write_bytes(b"changed")
    if change == "deleted_artifact": binary.unlink()
    _, reused = C.EligibilityCache(path, path.parent).check(sample)
    assert not reused
    assert calls == [False, True]


def test_incomplete_audit_is_not_reused(cached_audit, monkeypatch):
    path, sample, _, calls, _ = cached_audit
    monkeypatch.setattr(C, "artifacts", lambda *_: None)
    C.EligibilityCache(path, path.parent).check(sample)
    _, reused = C.EligibilityCache(path, path.parent).check(sample)
    assert not reused and calls == [False, True]


def test_completed_ineligible_results_remain_ineligible_on_resume(cached_audit, monkeypatch):
    path, sample, _, _, _ = cached_audit
    proof = dict(eligible=False, checked=[], incidents=[dict(stage="nova_format")])
    monkeypatch.setattr(D, "audit", lambda *a, **k: proof)
    C.EligibilityCache(path, path.parent).check(sample)
    monkeypatch.setattr(D, "audit", lambda *a, **k: pytest.fail("repeated audit"))
    actual, reused = C.EligibilityCache(path, path.parent).check(sample)
    assert reused and actual == proof and not actual["eligible"]


def test_audit_artifacts_require_all_opts_and_matching_binary_hashes(tmp_path, monkeypatch):
    source = tmp_path / "f.c"; source.write_text("int f(void){return 1;}")
    sample = Sample("repo", "f", source)
    monkeypatch.setattr(C.B, "build_dir", lambda repo, opt: tmp_path / opt)
    monkeypatch.setattr(C.R, "cache_dir", lambda build: tmp_path / build.opt / "channels")
    proof = dict(checked=[])
    assert C.artifacts(sample, proof) is None
    for opt in D.OPTS:
        root = tmp_path / opt; root.mkdir()
        meta = dict(ok=True)
        for name in ("obj", "linked", "stripped"):
            path = root / name; path.write_bytes(b"binary")
            meta[name] = str(path)
        (root / "f.build.json").write_text(json.dumps(meta))
        channels = root / "channels"; channels.mkdir()
        for name in ("manifest.json", "asm.txt", "pseudoc.c"):
            (channels / name).write_text("checked representation")
        proof["checked"].append(dict(opt=opt, binary_sha256=sha(b"binary")))
    assert len(C.artifacts(sample, proof)) == 35
    (tmp_path / "O2/stripped").write_bytes(b"different binary")
    assert C.artifacts(sample, proof) is None


def test_context_tracks_tokenizer_backend_and_tool_commands(tmp_path, monkeypatch):
    from decomplite import token_policy as T
    backend = dict(model="first merges")
    tokenizer = SimpleNamespace(get_vocab=lambda: {"token": 0},
        backend_tokenizer=SimpleNamespace(to_str=lambda: backend["model"]),
        special_tokens_map={}, chat_template="template", init_kwargs={})
    monkeypatch.setattr(T, "count_tokens", lambda *a: 1)
    monkeypatch.setattr(T, "_TOKENIZERS", {key: tokenizer for key in T.REPOS})
    monkeypatch.setattr(C.B, "toolchain", lambda: C.B.Toolchain("gcc", "objdump", "objcopy", "g++"))
    monkeypatch.setattr(C.subprocess, "run", lambda *a, **k: SimpleNamespace(stdout="tool version"))
    monkeypatch.setattr(C.R, "pseudoc_provenance", lambda: dict(ghidra_version="12.1.2"))
    first = C.context(tmp_path)
    assert first["tools"]["cc"] == dict(command="gcc", version="tool version")
    backend["model"] = "different merges, same vocabulary"
    assert C.context(tmp_path)["tokenizers"] != first["tokenizers"]


@pytest.mark.parametrize("other_change", [None, "tool", "budget", "tokenizer_code"])
@pytest.mark.parametrize("revision", ["original", "legacy-adapter"])
def test_gateway_only_fix_reuses_old_proofs_but_other_changes_do_not(cached_audit, monkeypatch, other_change, revision):
    from decomplite import token_policy as T
    path, sample, engine, calls, _ = cached_audit
    old_files = {
        str(C.config.ROOT / "decomplite/evaluate.py"):
            "220f775d985e267c24ddc1b73020d8d11813031ba7a5b0d109b6f4ef3d3471c8",
        str(C.config.ROOT / "decomplite/hidden_cases/common.py"):
            "7ba0936b162f8a8f01e3423c0a21b0d7b0dd14ca30060011947e51715f1b7f78",
        str(C.config.ROOT / "decomplite/token_policy.py"):
            "75bed0ccf5f9ced93ef7611d0757ac5629d303b2e7311a13f40499955b3daed5",
        str(C.config.ROOT / "decomplite/eligibility_cache.py"):
            "f6d765344658308a57de969a96b34d378307b31433f019901dd87fbdfe43f3e1",
    }
    if revision == "legacy-adapter":
        old_files[str(C.config.ROOT / "decomplite/token_policy.py")] = "312746320bc85d60ce676a2da28790f4308444b6bfed85123c7259d475e91de0"
        old_files[str(C.config.ROOT / "decomplite/eligibility_cache.py")] = "fc56ec3b4eea2d1716137a2e48d089906b3c55b4fc0a69b78e94ef97faf582f0"
    engine.update(files=old_files, tools="same compiler")
    C.EligibilityCache(path, path.parent).check(sample)
    engine["files"] = {name: "gateway-only-update" for name in old_files}
    if other_change == "tool": engine["tools"] = "changed compiler"
    if other_change == "budget": monkeypatch.setattr(T, "INPUT", 1024)
    if other_change == "tokenizer_code": monkeypatch.setattr(T, "count_tokens", lambda *a: 1)
    _, reused = C.EligibilityCache(path, path.parent).check(sample)
    assert reused == (other_change is None)
    assert calls == ([False] if other_change is None else [False, True])
    if reused:
        # The migrated fingerprint is persisted, so future restarts are cheap.
        assert C.EligibilityCache(path, path.parent).check(sample)[1]
