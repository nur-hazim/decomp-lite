"""Regression coverage for the supplied GPU-run error snapshot."""
import csv
import json
from pathlib import Path
import random
from types import SimpleNamespace

import pytest

from decomplite import benchmark as B, evaluate as E, hidden_all20 as H, humaneval_asserts as A
from decomplite import retry
from decomplite.config import Pipeline
from decomplite.datasets import Sample
from decomplite.hidden_cases import finite_domains as F, generate as G, humaneval as HA
from decomplite.hidden_cases.common import capture_failures, fingerprint, run


def test_reviewed_positive_domains_use_exact_integer_arithmetic():
    assert F.bounds("he_HumanEval_106_f")[0] == 21
    assert F.bounds("he_HumanEval_139_special_factorial")[0] == 8
    assert F.bounds("he_HumanEval_83_starts_one_ends")[0] == 19
    assert F.bounds("he_HumanEval_39_prime_fib")[0] == 12


def test_finite_domains_bind_actual_sources_and_exclude_original_inputs(tmp_path):
    root = Path(__file__).resolve().parents[1] / "data/humaneval/data/repos/c/multipl_e_humaneval"
    if not root.exists(): pytest.skip("accepted reference C suite not staged")
    for name, count in (("106_f", 17), ("139_special_factorial", 4), ("83_starts_one_ends", 14), ("39_prime_fib", 2)):
        path = root / ("he_HumanEval_" + name + ".c")
        sample = Sample("multipl_e_humaneval", path.stem, path, function=path.stem)
        proof = F.policy(sample)
        assert proof["required"] == proof["available"] == count
        seeds = HA.original_inputs(sample)
        assert not any(value in seeds for value in proof["inputs"])
        assert F.policy(sample, 90) is None  # No change to historical hidden90.
        changed = tmp_path / path.name; changed.write_bytes(path.read_bytes() + b"\n/* changed reference */\n")
        with pytest.raises(ValueError, match="proof requires review"):
            F.policy(Sample(sample.repo, sample.name, changed, function=sample.name))


def test_scalar_and_word_proposals_can_cover_twenty_unseen_valid_inputs():
    registry = {"int64_t": HA.Type("int64_t", "int"), "char*": HA.Type("char*", "string")}
    rng = random.Random(10)
    values = {HA.mutate(3, "int64_t", registry, rng, [3, 4, 5, 6, 8]) for _ in range(1000)} - {3, 4, 5, 6, 8}
    assert len(values) >= 20 and min(values) > 0
    words = ["three", "three five nine", "five zero four seven nine eight", "six five four three two one zero"]
    values = {HA.mutate(words[1], "char*", registry, rng, words) for _ in range(300)}
    vocabulary = {token for seed in words for token in seed.split()}
    valid = {value for value in values if value and set(value.split()) <= vocabulary} - set(words)
    assert len(valid) >= 20


def test_reduced_hidden_counts_survive_compile_and_executor_failures(monkeypatch):
    sample = SimpleNamespace(repo="multipl_e_humaneval")
    suite = dict(n_cases=4, cases=[dict(input=[i], output=i) for i in range(4)])
    missing = H.score_hidden(sample, None, suite, 3)
    assert missing["hidden_test_total"] == missing["hidden_test_not_run"] == len(missing["assertions"]) == 4
    def execute(binary, work, index, timeout):
        if index == 1: raise OSError("temporary native executor failure")
        return index, "ok"
    monkeypatch.setattr(H, "adapter", lambda *a: SimpleNamespace(build=lambda *a, **kw: "fixture", execute=execute))
    result = H.score_hidden(sample, "unchanged candidate", suite, 3)
    assert (result["hidden_test_total"], result["hidden_test_pass"], result["hidden_test_executed"], result["hidden_test_not_run"]) == (4, 3, 3, 1)
    assert len(result["assertions"]) == 4


def test_original_io_counts_preserve_later_tests_after_executor_error(tmp_path, monkeypatch):
    path = tmp_path / "io.json"
    path.write_text(json.dumps([dict(input={"x": i}, output={"y": i}) for i in range(4)]))
    def execute(command, work, timeout):
        value = json.loads(Path(command[1]).read_text())["x"]
        if value == 1: raise OSError("temporary executor failure")
        Path(command[2]).write_text(json.dumps(dict(y=value)))
        return 0
    monkeypatch.setattr(E, "_run", execute)
    records = []
    passed, total, note = E._run_tests(tmp_path / "program", tmp_path, path, protocol="strict-v1", records=records)
    assert (passed, total) == (3, 4) and "executor failure" in note
    assert [r["status"] for r in records] == ["pass", "not_run_runtime_error", "pass", "pass"]
    assert sum(r["executed"] for r in records) == 3


def test_original_io_counts_distinguish_time_budget_from_failed_execution(tmp_path, monkeypatch):
    path = tmp_path / "io.json"; path.write_text(json.dumps([dict(input={}, output={})] * 3))
    monkeypatch.setattr(E, "IO_BUDGET_S", 0)
    monkeypatch.setattr(E, "_run", lambda *a: pytest.fail("no remaining execution budget"))
    records = []
    assert E._run_tests(tmp_path / "bin", tmp_path, path, records=records)[:2] == (0, 3)
    assert all(not r["executed"] and r["status"] == "not_run_budget" for r in records)


def test_main_eval_preserves_assertion_counts_without_hidden_suites(tmp_path, monkeypatch):
    from test_humaneval_asserts import sample_fixture
    from decomplite import config
    (tmp_path / "source").mkdir()
    sample = sample_fixture(tmp_path / "source")
    monkeypatch.setattr(B, "RESULTS_DIR", tmp_path / "results")
    monkeypatch.setattr(config, "RUN_ROOT", tmp_path)
    pl = Pipeline("fixture", ("asm",), (), (), "none", 1)
    cells = [B.Cell(sample, opt, "fixture", pl) for opt in ("O0", "O1", "O2")]
    for cell in cells[:2]:
        cell.out_path.parent.mkdir(parents=True, exist_ok=True)
        cell.out_path.write_text(sample.source_path.read_text())
        cell.meta_path.write_text(json.dumps(dict(spec=pl.spec("fixture"))))
    monkeypatch.setattr(B.B, "build", lambda *a: SimpleNamespace(ok=True, error="", function=sample.name))
    monkeypatch.setattr(E, "standalone_compile", lambda *a: (True, ""))
    monkeypatch.setattr(E, "harness", lambda *a, **kw: dict(status="ok", compile_ok=1, test_passed=1, test_pass=1, test_total=1, compile_error="", test_output=""))
    def assertions(sample, text, path, timeout):
        failed = path.parent.name == "O0"
        return dict(assert_total=3, assert_pass=2 if failed else 3, assert_failed=int(failed),
            assert_executed=3, assert_not_run=0, assertions=[dict(index=i, passed=not(failed and i==0), status="fail" if failed and i==0 else "pass") for i in range(3)])
    monkeypatch.setattr(A, "cached_evaluate", assertions)
    cfg = SimpleNamespace(report_out_dir=tmp_path / "reports", evaluation_protocol="strict-v1", identity_manifest=None)
    report = B.phase_eval(cfg, cells, workers=1)
    with report.open() as stream: rows = list(csv.DictReader(stream))
    assert [r["original_assert_total"] for r in rows] == ["3"] * 3
    assert [r["original_assert_pass"] for r in rows] == ["2", "3", "0"]
    assert rows[2]["original_assert_not_run"] == "3"
    assert len(list((cfg.report_out_dir / "assertions").rglob("*.json"))) == 3


def test_hidden_reference_rejections_keep_stderr_input_and_driver(tmp_path):
    import sys
    work = tmp_path / "work"; work.mkdir()
    (work / "input.c").write_text("/* unchanged reference driver */")
    (work / "hidden-in.json").write_text('{"x":1}')
    evidence = tmp_path / "evidence"
    with capture_failures(evidence):
        for _ in range(4):
            assert run([sys.executable, "-c", "import sys;sys.stderr.write('reference diagnostic');sys.exit(6)"], work)[1] == "exit:6"
    bundles = list(evidence.iterdir())
    assert len(bundles) == 3
    assert all((p / "stderr.txt").read_text() == "reference diagnostic" for p in bundles)
    assert all((p / "hidden-in.json").read_text() == '{"x":1}' for p in bundles)


def test_old_hidden_checkpoints_reuse_validated_cases(tmp_path, monkeypatch):
    from test_hidden90 import fixture
    sample = fixture(tmp_path / "source")
    monkeypatch.setattr(E, "harness", lambda *a, **kw: dict(test_passed=1))
    monkeypatch.setattr(HA, "candidates", lambda *a: [[i] for i in range(7, 50)])
    monkeypatch.setattr(HA, "build", lambda sample, work, values, **kw: values)
    observed = []
    def execute(values, work, index, timeout):
        observed.append(values[index][0]); return values[index][0] + 1, "ok"
    monkeypatch.setattr(HA, "execute", execute)
    root = tmp_path / "hidden"
    checkpoint = root / "checkpoints" / sample.repo / (sample.name + ".json")
    checkpoint.parent.mkdir(parents=True)
    checkpoint.write_text(json.dumps(dict(reference=fingerprint(sample), engine=next(iter(G.COMPATIBLE_ENGINES)),
        seed=20261210, n_cases=20, wave=0, tried=5, drops={}, cases=[dict(input=[i], output=i+1) for i in range(2, 7)])))
    result = G.generate_one(sample, root, n_cases=20)
    assert result["status"] == "complete" and result["n_cases"] == 20
    assert min(observed) == 7 and len(observed) == 45


def test_hidden_manifest_migration_preserves_cases_and_rejects_tampering(tmp_path, monkeypatch):
    from test_hidden90 import fixture
    from decomplite.hidden_cases.common import publish, sample_id
    sample = fixture(tmp_path / "source")
    root = tmp_path / "hidden20"
    path = G.suite_path(root, sample)
    cases = [dict(input=[i], output=i+1) for i in range(2, 22)]
    digest = publish(path, sample, cases, G.exclusions(sample), dict(seed=20261210), n_cases=20)
    before = path.read_bytes()
    manifest = dict(identity=dict(engine=next(iter(G.COMPATIBLE_ENGINES)), count=20,
                                 samples={sample_id(sample): fingerprint(sample)}),
                    entries={sample_id(sample): dict(status="complete", n_cases=20, sha256=digest)})
    (root / "manifest.json").write_text(json.dumps(manifest))
    monkeypatch.setattr(H, "selections", lambda *a: ({sample_id(sample): sample}, []))
    monkeypatch.setattr(E, "harness", lambda *a, **kw: pytest.fail("published reference tests must not repeat"))
    H.generate([], root)
    assert path.read_bytes() == before
    assert json.loads(next(root.glob("manifest_before_*.json")).read_text()) == manifest
    suite = json.loads(path.read_text()); suite["cases"][0]["output"] = 999
    path.write_text(json.dumps(suite))
    with pytest.raises(ValueError, match="frozen manifest"):
        H.generate([], root)


def test_supplemental_collector_includes_missing_wrappers_and_excludes_credentials(tmp_path, monkeypatch):
    import tarfile
    from decomplite import collect_evidence, config
    root, source = tmp_path / "run", tmp_path / "sources"
    (root / "hidden20").mkdir(parents=True); source.mkdir()
    (root / "hidden20/incidents.json").write_text(json.dumps({"repo/f": dict(status="short_suite")}))
    (root / "benchmark_exebench.yaml").write_text("fixture")
    (root / "gateway.log").write_text("backend failed")
    (root / "vllm.env").write_text("VLLM_API_KEY=must-not-be-collected")
    for suffix in (".c", "_test.cpp", "_io.json"):
        (source / ("f" + suffix)).write_text("reference fixture")
    (source / "_include").mkdir(); (source / "_include/header.h").write_text("reference header")
    monkeypatch.setattr(config, "load", lambda *a: SimpleNamespace(repos=[SimpleNamespace(name="repo", path=source)]))
    archive_path = collect_evidence.collect(root)
    with tarfile.open(archive_path) as archive:
        names = archive.getnames()
        assert "references/repo/f_test.cpp" in names and "references/repo/f_io.json" in names
        assert "references/repo/_include/header.h" in names
        assert not any(name.endswith(".env") for name in names)
        manifest = json.load(archive.extractfile("collection_manifest.json"))
    assert manifest["missing"] == [] and not manifest["main_run_concluded"]


def test_retry_discovers_old_report_and_swallowed_request_failures_without_parent_edits(tmp_path, monkeypatch):
    source = tmp_path / "f.c"; source.write_text("int f(void){return 0;}")
    sample = Sample("exebench_test_real", "f", source)
    pl = Pipeline("fidelitygpt", ("pseudoc",), (), (), "none", 1)
    cell = B.Cell(sample, "O0", "m", pl)
    manifest = tmp_path / "selection.json"
    manifest.write_text(json.dumps(dict(functions=[dict(repo=sample.repo, name="f", function_id="ex000001")])))
    cfg = SimpleNamespace(identity_manifest=manifest, report_out_dir=tmp_path / "reports")
    monkeypatch.setattr(__import__("decomplite.config", fromlist=["load"]), "load", lambda p: cfg)
    monkeypatch.setattr(B, "resolve", lambda *a: ([sample], ["O0"], [cell]))
    bundle = tmp_path / "errors/fidelitygpt_exebench_test_real_ex000001_O0/123_model_request_abc/metadata.json"
    bundle.parent.mkdir(parents=True); bundle.write_text("{}")
    queue = dict(configs=[str(tmp_path / "benchmark_exebench.yaml")], entries={})
    found = retry.discover_errors(queue, tmp_path)
    assert not queue["entries"]
    entry = next(iter(found["entries"].values()))
    assert entry["reasons"] == ["model_request_error"]
    assert bundle.read_text() == "{}"
