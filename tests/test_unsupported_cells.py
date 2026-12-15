import copy
import csv
import hashlib
import json
from pathlib import Path
from types import SimpleNamespace

import pytest

from decomplite import benchmark as B, hidden_all20 as H, humaneval_asserts as A, unsupported as U
from decomplite.config import Pipeline
from decomplite.datasets import Sample


def pipeline(name="nova"):
    return Pipeline(name, ("asm",), (), (), "none", 1, method=name, model=U.MODEL, revision="fixture")


@pytest.fixture
def policy(tmp_path, monkeypatch):
    source = tmp_path / "source"
    (source / "_harness").mkdir(parents=True)
    samples, incidents = [], {}
    binary_root = tmp_path / "binaries"
    monkeypatch.setattr("decomplite.build.build_dir", lambda repo, opt: binary_root / opt)
    for i in range(6):
        name = "fixture_" + str(i)
        path = source / (name + ".c")
        path.write_text(f"#include <assert.h>\nint {name}(int x){{return x;}}")
        (source / "_harness" / (name + "_tests.c.txt")).write_text(
            "#include <assert.h>\nint main(void){" + "".join(f"assert({name}({j})=={j});" for j in range(3)) + "return 0;}")
        sample = Sample(U.REPO, name, path)
        samples.append(sample)
        checked, failures = [], []
        for opt in (("O0", "O1") if i < 4 else ("O0",)):
            binary = binary_root / opt / (name + ".stripped.so")
            binary.parent.mkdir(exist_ok=True, parents=True)
            binary.write_bytes(b"explicit fixture; no model")
            checked.append(dict(opt=opt, binary_sha256=U.digest(binary)))
            failures.append(dict(opt=opt, stage="nova_format", instructions=257+i, limit=256))
        incidents[name] = dict(checked=checked, incidents=failures, eligible=False)
    value = U.from_audit(samples, incidents)
    path = tmp_path / "unsupported.json"
    path.write_text(json.dumps(value))
    return value, path, samples, incidents


def test_only_the_ten_nova_exceptions_are_accepted(policy):
    value, _, _, _ = policy
    assert len(U.validate(value)["cells"]) == 10
    for count_change in ("remove", "wrong_pipeline", "wrong_limit"):
        changed = copy.deepcopy(value)
        first = next(iter(changed["cells"]))
        if count_change == "remove": changed["cells"].pop(first)
        elif count_change == "wrong_pipeline": changed["cells"][first]["pipeline"] = "degpt"
        else: changed["cells"][first]["limit"] = 1024
        with pytest.raises(ValueError): U.validate(changed)


def test_other_preflight_failures_cannot_be_waived(policy):
    _, _, samples, incidents = policy
    incidents[samples[0].name]["incidents"].append(dict(stage="reference", opt="O0", error="fixture"))
    with pytest.raises(ValueError, match="only NOVA format"):
        U.from_audit(samples, incidents)


def test_policy_binds_sources_tests_and_binary_evidence(policy):
    value, _, samples, _ = policy
    sample = samples[0]
    assert U.lookup(value, sample, "O0", U.MODEL, pipeline())["status"] == "unsupported"
    assert U.lookup(value, sample, "O2", U.MODEL, pipeline()) is None
    assert U.lookup(value, sample, "O0", "another-model", pipeline()) is None
    sample.source_path.write_text(sample.source_path.read_text() + "\n/* changed */")
    with pytest.raises(ValueError, match="evidence changed"):
        U.lookup(value, sample, "O0", U.MODEL, pipeline())


def test_unsupported_never_reaches_generation_even_with_force_or_existing_output(policy, tmp_path, monkeypatch):
    value, _, samples, _ = policy
    monkeypatch.setattr(B, "RESULTS_DIR", tmp_path / "results")
    entry = next(iter(value["cells"].values()))
    cell = B.Cell(samples[0], "O0", U.MODEL, pipeline(), entry)
    cell.out_path.parent.mkdir(parents=True)
    cell.out_path.write_text("previous output must be preserved")
    cell.meta_path.write_text(json.dumps(dict(status="ok", raw_text="previous raw response")))
    monkeypatch.setattr(B, "run_pipeline", lambda *a, **kw: pytest.fail("unsupported cell reached inference"))
    assert B.decompile_cell(None, cell, force=True) == "unsupported"
    assert not cell.is_current()
    assert cell.out_path.read_text() == "previous output must be preserved"
    assert cell.meta()["llm_calls"] == 0 and cell.meta()["execution_status"] == "not_run"
    assert cell.meta()["previous_generation"]["raw_text"] == "previous raw response"


def test_unsupported_rows_preserve_all_assertions_without_executing_tests(policy, tmp_path, monkeypatch):
    value, _, samples, _ = policy
    monkeypatch.setattr(B, "RESULTS_DIR", tmp_path / "results")
    cell = B.Cell(samples[0], "O0", U.MODEL, pipeline(), next(iter(value["cells"].values())))
    monkeypatch.setattr(H, "verify", lambda *a: ({"entries": {U.REPO + "/" + samples[0].name: {"sha256": "suite"}}}, [cell]))
    monkeypatch.setattr(H, "load_suite", lambda *a, **kw: ({"cases": []}, "suite"))
    monkeypatch.setattr(A, "evaluate", lambda *a, **kw: pytest.fail("unsupported original tests executed"))
    monkeypatch.setattr(H, "adapter", lambda *a: pytest.fail("unsupported hidden tests executed"))
    H.evaluate([], tmp_path / "suites", tmp_path / "final")
    with (tmp_path / "final/summary.csv").open() as f: row = next(csv.DictReader(f))
    assert row["support_status"] == "unsupported" and row["execution_status"] == "not_run"
    assert (row["original_assert_total"], row["hidden_assert_total"], row["combined_assert_total"]) == ("3", "20", "23")
    assert row["combined_assert_not_run"] == "23" and row["combined_assert_executed"] == "0"
    assert row["combined_assert_failed"] == row["combined_assert_pass"] == "0"
    with (tmp_path / "final/assertions.csv").open() as f: records = list(csv.DictReader(f))
    assert len(records) == 23 and {r["status"] for r in records} == {"not_run_unsupported"}
    assert {r["executed"] for r in records} == {"False"}
    frozen = json.loads((tmp_path / "final/answers_frozen.json").read_text())
    assert frozen["answers"][H.cell_key(cell)]["status"] == "unsupported"


def test_followup_selects_only_queued_cells_and_preserves_original_policy(policy, tmp_path):
    from decomplite.retry import select
    value, path, samples, incidents = policy
    before = path.read_bytes()
    subset = {samples[0].name: incidents[samples[0].name]}
    followup = U.from_audit(samples, subset, parent=path)
    assert len(followup["cells"]) == 2 and path.read_bytes() == before
    queue = dict(entries={"a": {"reasons": ["unsupported"], "pipeline": "nova"},
                          "b": {"reasons": ["evaluation_failed"], "pipeline": "degpt"}})
    assert set(select(queue, "unsupported", [])) == {"a"}
    assert set(select(queue, "errors", [])) == {"b"}
    assert set(select(queue, "all", ["b"])) == {"b"}
    assert set(select(queue, "all", [], ["degpt"])) == {"b"}
    assert select(queue, "unsupported", [], ["degpt"]) == {}
    with pytest.raises(ValueError): select(queue, "all", [], ["unknown"])
    with pytest.raises(ValueError): select(queue, "all", ["missing"])


def test_all_real_humaneval_tasks_and_matrix_denominators_remain(tmp_path):
    from dataclasses import replace
    from decomplite import config
    root = Path(__file__).resolve().parents[1]
    corpus = root / "data/humaneval/data/repos/c/multipl_e_humaneval"
    if not corpus.exists(): pytest.skip("accepted local HumanEval corpus not present")
    cfg = config.load(root / "benchmark_humaneval.yaml")
    samples, _, cells = B.resolve(cfg, {})
    assert len(samples) == 161 and len(cells) == 6440
    entries = {}
    for i, sample in enumerate(samples[:6]):
        tests, _, statements = A.assertion_source(sample)
        for opt in (("O0", "O1") if i < 4 else ("O0",)):
            binary = tmp_path / (sample.name + opt)
            binary.write_bytes(b"explicit binary fixture")
            entry = dict(pipeline="nova", model=U.MODEL, repo=U.REPO, function=sample.name, opt=opt,
                status="unsupported", execution_status="not_run", reason="fixture", reason_code="nova_instruction_limit",
                instructions=257, limit=256, source_sha256=U.digest(sample.source_path), binary_path=str(binary),
                binary_sha256=U.digest(binary), tests_sha256=hashlib.sha256(tests.encode()).hexdigest(),
                original_assert_total=len(statements), hidden_assert_total=20)
            entries[U.key("nova", U.MODEL, U.REPO, opt, sample.name)] = entry
    path = tmp_path / "policy.json"
    path.write_text(json.dumps(dict(schema=1, policy="ten-nova-format-cells-not-run", cells=entries)))
    kept, _, planned = B.resolve(replace(cfg, unsupported_cells_file=path), {})
    assert len(kept) == 161 and len(planned) == 6440
    assert sum(c.unsupported is not None for c in planned) == 10
    assert sum(c.unsupported is None for c in planned) == 6430
    totals = {s.name: len(A.assertion_source(s)[2]) for s in kept}
    assert sum(totals.values()) == 1130
    assert sum(totals[c.sample.name] for c in planned) == 45200
    assert len(planned) * 20 == 128800
    selection = tmp_path / "selected_cells.json"
    wanted = sorted(entries)[:2]
    selection.write_text(json.dumps(dict(cells=wanted)))
    _, _, followup = B.resolve(replace(cfg, unsupported_cells_file=path, cells_file=selection), {})
    assert {H.cell_key(c) for c in followup} == set(wanted)


@pytest.mark.parametrize("allow_one", [False, True])
@pytest.mark.parametrize("defer_hidden", [False, True])
def test_followup_rechecks_only_deferred_cells_without_mutating_parent_or_loading_models(policy, tmp_path, monkeypatch, allow_one, defer_hidden):
    from decomplite import retry, rerun, rerun_data, rerun_host
    from decomplite.hidden_cases import generate as generator
    from decomplite.hidden_cases.common import fingerprint, sample_id
    value, policy_path, samples, incidents = policy
    parent = tmp_path / "main"
    parent.mkdir()
    (parent / "unsupported_cells.json").write_bytes(policy_path.read_bytes())
    selection = parent / "selection.json"
    selection.write_text(json.dumps(dict(functions=[dict(name=s.name, assertions=3) for s in samples])))
    cfg = parent / "benchmark_humaneval.yaml"
    import yaml
    cfg.write_text(yaml.safe_dump(dict(archs=["x86_64"], opts=["O0", "O1"], compilers=["gcc"],
        model=U.MODEL, models_file=str(rerun.ROOT / "models_rerun.yaml"),
        identity_manifest=str(selection), unsupported_cells_file=str(parent / "unsupported_cells.json"),
        repos=[dict(name=U.REPO, path=str(samples[0].source_path.parent), functions=[s.name for s in samples])],
        pipelines=dict(nova=dict(method="nova", model=U.MODEL)))))
    cells = [B.Cell(next(s for s in samples if s.name == e["function"]), e["opt"], U.MODEL, pipeline(), e)
             for e in value["cells"].values()]
    (parent / "RUN_COMPLETE.json").write_text("{}")
    (parent / "retry_queue.json").write_text(json.dumps(dict(configs=[str(cfg)], entries={
        H.cell_key(c): dict(config=str(cfg), source_sha256=U.digest(c.sample.source_path), reasons=["unsupported"],
            repo=U.REPO, function=c.sample.name, pipeline="nova", model=U.MODEL, opt=c.opt)
        for c in cells})))
    manifest = dict(identity=dict(engine="fixture", count=20,
        samples={sample_id(s): fingerprint(s) for s in samples}),
        entries={sample_id(s): {"sha256": "fixture"} for s in samples})
    (parent / "hidden20").mkdir()
    (parent / "hidden20/manifest.json").write_text(json.dumps(manifest))
    for sample in samples:
        p = generator.suite_path(parent / "hidden20", sample)
        p.parent.mkdir(parents=True, exist_ok=True); p.write_text("{}")
    before = {str(p.relative_to(parent)): p.read_bytes() for p in parent.rglob("*") if p.is_file()}
    child = parent / "retries/attempt1"
    args = SimpleNamespace(parent_run_root=parent, run_root=child, backend_root=tmp_path / "backend",
        retry_scope="unsupported", retry_cell=[], prefix="fixture", gpu=3, workers=1, sk2_mode="swap", defer_hidden=defer_hidden)
    monkeypatch.setattr(B, "RESULTS_DIR", child / "results")
    def verify(paths, *args):
        if paths == [cfg]: return manifest, cells
        from decomplite import config
        planned = [c for p in paths for c in B.resolve(config.load(p), {})[2]]
        return manifest, planned
    monkeypatch.setattr(H, "verify", verify)
    if defer_hidden:
        # No valid hidden suite is needed for an explicitly deferred retry.
        monkeypatch.setattr(H, "verify", lambda *a: pytest.fail("hidden suite must remain deferred"))
    monkeypatch.setattr(H, "load_suite", lambda *a, **kw: ({"cases": []}, "fixture"))
    monkeypatch.setattr(generator, "engine_hash", lambda: "fixture")
    monkeypatch.setattr(rerun, "verify_model_settings", lambda *a: {})
    monkeypatch.setattr(rerun, "launchers", lambda *a: None)
    monkeypatch.setattr(rerun_host, "host_check", lambda *a: None)
    monkeypatch.setattr(rerun_host, "validate_smoked_images", lambda *a: None)
    from contextlib import contextmanager
    @contextmanager
    def managed(prefix): yield
    monkeypatch.setattr(rerun, "managed_session", managed)
    executed = []
    copies = []
    monkeypatch.setattr(retry, "copy_worker_suite", lambda a, b: copies.append((a, b)))
    def execute(args, configs, control, *, suite_parent, force):
        assert allow_one and force and suite_parent == child
        for path in configs:
            settings, cc = control.catalog[path]
            for cell in cc:
                if cell.unsupported: B.decompile_cell(settings, cell, force=False)
                else:
                    executed.append(H.cell_key(cell))
                    cell.out_path.parent.mkdir(parents=True, exist_ok=True)
                    cell.out_path.write_text(cell.sample.source_path.read_text())
                    cell.meta_path.write_text(json.dumps(dict(spec=cell.pipeline.spec(cell.model),
                        source_sha256=U.digest(cell.sample.source_path), output_sha256=U.digest(cell.out_path),
                        sample_cflags=list(cell.sample.cflags), status="ok")))
    monkeypatch.setattr(rerun, "execute_runtime", execute)
    original_hidden = H.score_hidden
    def hidden(sample, text, suite, timeout, *, unsupported=None):
        if unsupported: return original_hidden(sample, text, suite, timeout, unsupported=unsupported)
        return dict(hidden_test_total=20, hidden_test_pass=20, hidden_test_failed=0,
            hidden_test_executed=20, hidden_test_not_run=0, hidden_test_passed=1,
            assertions=[dict(index=i, passed=True, status="pass") for i in range(20)])
    monkeypatch.setattr(H, "score_hidden", hidden)
    monkeypatch.setattr(A, "evaluate", lambda *a, **kw: dict(assert_total=3, assert_pass=3, assert_failed=0,
        assert_executed=3, assert_not_run=0, test_passed=1,
        assertions=[dict(index=i, passed=True, status="pass") for i in range(3)]))
    checked = []
    def audit(sample, backend, *, opts):
        checked.append((sample.name, opts[0]))
        p = incidents[sample.name]
        failures = [i for i in p["incidents"] if i["opt"] == opts[0]]
        if allow_one and sample == samples[0] and opts == ("O0",): failures = []
        return dict(checked=[c for c in p["checked"] if c["opt"] == opts[0]], incidents=failures)
    monkeypatch.setattr(rerun_data, "audit", audit)
    retry.run(args)
    assert len(checked) == 10 and len(set(checked)) == 10
    assert json.loads((child / "RUN_COMPLETE.json").read_text())["planned_cells"] == 10
    assert json.loads((child / "RUN_COMPLETE.json").read_text())["retry_cells"] == (9 if allow_one else 10)
    assert len(executed) == int(allow_one)
    assert len(copies) == int(allow_one)
    assert (child / "HIDDEN_EVALUATION_PENDING.json").exists() == defer_hidden
    assert (child / "final_hidden").exists() != defer_hidden
    if defer_hidden:
        completion = json.loads((child / "RUN_COMPLETE.json").read_text())
        assert completion["hidden_assertions_planned"] == completion["hidden_assertions_not_run"] == 200
        assert completion["hidden_assertions_executed"] == 0
    assert all((parent / p).read_bytes() == data for p, data in before.items())


def test_followup_worker_suite_copies_frozen_inputs_not_old_jobs(tmp_path):
    from decomplite.retry import copy_worker_suite
    from decomplite.method_worker import PROTOCOL, digest
    parent, child = tmp_path / "parent", tmp_path / "child"
    (parent / "data").mkdir(parents=True)
    raw = b"/* explicit fixture source bytes */\nint f(void){return 1;}\n"
    (parent / "data/input.c").write_bytes(raw)
    (parent / "jobs").mkdir()
    (parent / "jobs/old.json").write_text("old job must not be reused")
    selection = dict(functions=[dict(fixture_id=i) for i in range(500)])
    suite = dict(protocol=PROTOCOL, dataset="exebench", selection=selection,
        selection_sha256=digest(selection), files={"data/input.c": hashlib.sha256(raw).hexdigest()})
    (parent / "suite.json").write_text(json.dumps(suite))
    copy_worker_suite(parent, child)
    assert (child / "data/input.c").read_bytes() == raw
    assert (child / "suite.json").read_bytes() == (parent / "suite.json").read_bytes()
    assert not (child / "jobs").exists()
