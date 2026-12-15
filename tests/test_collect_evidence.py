"""Exercise the real JSONL configuration used by the consecutive ExeBench run."""
import json
from pathlib import Path
import tarfile
from types import SimpleNamespace

import pytest

from decomplite import collect_evidence as C, config, datasets


def test_jsonl_sources_wrappers_io_and_include_flags_are_collected_without_materialization(tmp_path, monkeypatch):
    root = tmp_path / "run"
    (root / "hidden20").mkdir(parents=True)
    include = root / "datasets/shared/_include"
    (include / "selected_500_runtime/clib").mkdir(parents=True)
    header = include / "selected_500_runtime/clib/synthesizer.h"
    header.write_bytes(b"/* original wrapper runtime header */\n")
    repos, incidents, expected = [], {}, {}
    for i, split in enumerate(("test_real", "valid_real")):
        repo = "exebench_" + split
        function = "cfsetospeed" if i == 0 else "LeftMove"
        record = dict(name=function, function=function,
            source=f"/* original π */\nint {function}(int x){{return x+1;}}\n",
            test=f'#include "{function}.c"\nint main(){{return 0;}}\n', test_ext="cpp",
            io=[dict(input=dict(x=1), output=dict(y=2))],
            cflags=["-I", str(include)] if i == 0 else ["-I" + str(include)])
        adapter = root / (repo + ".jsonl")
        adapter.write_text(json.dumps(record) + "\n", encoding="utf-8")
        repos.append(dict(name=repo, path=str(adapter), functions=[function]))
        incidents[repo + "/" + function] = dict(status="failed")
        expected[repo, function] = record
        # Packaging embedded inputs must not repair, replace or create caches.
        cache = root / "data/repos" / repo / (function + ".c")
        cache.parent.mkdir(parents=True)
        cache.write_bytes(b"existing materialized cache must stay unchanged")
    identity = root / "selection_exebench.json"
    identity.write_text(json.dumps(dict(functions=[dict(repo=repo, name=function) for repo, function in expected])), encoding="utf-8")
    raw = dict(archs=["x86_64"], opts=["O0"], compilers=["gcc"], models_file=str(config.ROOT / "models_rerun.yaml"), identity_manifest=str(identity),
               model="llm4decompile-6.7b-v1.5-vllm", repos=repos,
               pipelines=dict(llm4decompile_asm=dict(method="llm4decompile_asm", model="llm4decompile-6.7b-v1.5-vllm")))
    (root / "benchmark_exebench.yaml").write_text(json.dumps(raw), encoding="utf-8")
    (root / "hidden20/incidents.json").write_text(json.dumps(incidents), encoding="utf-8")
    monkeypatch.setattr(datasets, "_materialize", lambda *a: pytest.fail("collection must not materialize datasets"))
    before = {p: p.read_bytes() for p in root.rglob("*") if p.is_file()}
    output = C.collect(root)
    with tarfile.open(output) as archive:
        for (repo, function), record in expected.items():
            prefix = "references/" + repo + "/"
            assert archive.extractfile(prefix + function + ".c").read() == record["source"].encode("utf-8")
            assert archive.extractfile(prefix + function + "_test.cpp").read() == record["test"].encode("utf-8")
            assert json.load(archive.extractfile(prefix + function + "_io.json")) == record["io"]
            saved = json.load(archive.extractfile(prefix + function + ".record.json"))
            assert saved["line"] == 1 and saved["record"] == record
            assert archive.extractfile(prefix + "_include/selected_500_runtime/clib/synthesizer.h").read() == header.read_bytes()
        manifest = json.load(archive.extractfile("collection_manifest.json"))
    assert manifest["references_collected"] == manifest["hidden_incidents"] == 2
    assert manifest["missing"] == []
    assert all(p.read_bytes() == value for p, value in before.items())
    assert set(p for p in root.rglob("*") if p.is_file()) == set(before) | {output}


@pytest.mark.parametrize("duplicate", [False, True])
def test_missing_or_ambiguous_jsonl_record_is_explicit_while_logs_are_preserved(tmp_path, monkeypatch, duplicate):
    (tmp_path / "hidden20").mkdir()
    path = tmp_path / "exebench_test_real.jsonl"
    record = json.dumps(dict(name="f", source="int f(void){return 0;}"))
    path.write_text(record + "\n" + (record + "\n" if duplicate else ""), encoding="utf-8")
    function = "f" if duplicate else "absent"
    (tmp_path / "hidden20/incidents.json").write_text(json.dumps({"exebench_test_real/" + function: {}}))
    (tmp_path / "benchmark_exebench.yaml").write_text("fixture")
    (tmp_path / "gateway.log").write_bytes(b"retained backend diagnostic")
    monkeypatch.setattr(config, "load", lambda *a: SimpleNamespace(repos=[config.RepoSelection("exebench_test_real", path)]))
    output = C.collect(tmp_path)
    with tarfile.open(output) as archive:
        manifest = json.load(archive.extractfile("collection_manifest.json"))
        assert archive.extractfile("run/gateway.log").read() == b"retained backend diagnostic"
        assert not any(name.startswith("references/") for name in archive.getnames())
    assert manifest["references_collected"] == 0
    assert any("missing or duplicate record named " + function in error for error in manifest["missing"])
