"""Regressions from the supplemental twelve-reference diagnostic bundle."""
import json
from pathlib import Path
import random

import pytest

from decomplite import evaluate as E
from decomplite.datasets import Sample
from decomplite.hidden_cases import generate as G, humaneval as H, exebench as X
from decomplite.hidden_cases.common import fingerprint
from decomplite.hidden_cases.io_schema import parse_wrapper


@pytest.mark.parametrize("status", ["ok", "sanitizer"])
def test_resumed_candidate_budget_is_additional_and_keeps_old_validated_cases(tmp_path, monkeypatch, status):
    from test_hidden90 import fixture
    sample = fixture(tmp_path / "source")
    root = tmp_path / "hidden"
    path = root / "checkpoints" / sample.repo / (sample.name + ".json")
    path.parent.mkdir(parents=True)
    saved = [dict(input=[2], output=3)]
    path.write_text(json.dumps(dict(reference=fingerprint(sample), engine=G.engine_hash(), seed=20261210,
        n_cases=20, wave=40, tried=4096, cases=saved, drops={"empty_wave": 20})))
    monkeypatch.setattr(E, "harness", lambda *a, **kw: dict(test_passed=1))
    monkeypatch.setattr(H, "candidates", lambda *a: [[i] for i in range(3, 80)])
    monkeypatch.setattr(H, "build", lambda sample, work, values, **kw: values)
    seen = []
    def execute(values, work, index, timeout):
        seen.append(values[index][0])
        return (values[index][0]+1, "ok") if status == "ok" else (None, "sanitizer")
    monkeypatch.setattr(H, "execute", execute)
    result = G.generate_one(sample, root, n_cases=20, max_candidates=2)
    assert result["status"] == "short_suite"
    assert result["tried"] == 4098 and result["tried_this_attempt"] == 2
    current = json.loads(path.read_text())
    assert current["cases"][:1] == saved and 2 not in seen
    assert len(current["cases"]) == (3 if status == "ok" else 1)
    assert len(seen) == (6 if status == "ok" else 2)


def test_old_empty_wave_count_does_not_cancel_a_resumed_search(tmp_path, monkeypatch):
    from test_hidden90 import fixture
    sample = fixture(tmp_path / "source"); root = tmp_path / "hidden"
    path = root / "checkpoints" / sample.repo / (sample.name + ".json")
    path.parent.mkdir(parents=True)
    path.write_text(json.dumps(dict(reference=fingerprint(sample), engine=G.engine_hash(), seed=20261210,
        n_cases=20, wave=1, tried=4096, cases=[], drops={"empty_wave": 12})))
    monkeypatch.setattr(E, "harness", lambda *a, **kw: dict(test_passed=1))
    proposed = iter([[], [[2]]])
    monkeypatch.setattr(H, "candidates", lambda *a: next(proposed))
    monkeypatch.setattr(H, "build", lambda sample, work, values, **kw: values)
    monkeypatch.setattr(H, "execute", lambda values, work, index, timeout: (3, "ok"))
    result = G.generate_one(sample, root, n_cases=20, max_candidates=1)
    assert result["tried_this_attempt"] == 1 and result["n_cases"] == 1


@pytest.mark.parametrize("root,member", [("termios_p", "c_ospeed"), ("termios_p", "c_ispeed"),
                                       ("self", "icmp_id"), ("self", "ip_len")])
def test_typed_nested_record_inputs_follow_original_wrapper_shape(tmp_path, root, member):
    wrapper = f'''int main(int argc, char** argv) {{
    int member_value = input_json["{root}"]["{member}"];
    struct native_record instance = {{member_value}};
    struct native_record* p = &instance;
    int val = input_json["val"];
    clock_t begin = clock();
    target(p,val);
    write_output(p,val);
    }}'''
    spec = parse_wrapper(wrapper, "target")
    assert spec.parsed and {p.key for p in spec.params} == {root, "val"}
    record = next(p for p in spec.params if p.key == root)
    assert record.kind == "record" and record.fields == {member: "int"}
    source, test, io = tmp_path / "target.c", tmp_path / "target_test.cpp", tmp_path / "target_io.json"
    source.write_text("void target(void){}")
    test.write_text(wrapper)
    io.write_text(json.dumps([dict(input={root: {member: 4}, "val": 7}, output={})]))
    sample = Sample("repo", "target", source, test_path=test, io_path=io)
    before = {p: p.read_bytes() for p in (source, test, io)}
    values = list(X.candidates(sample, random.Random(1), 64))
    assert len(values) == 64
    assert all(set(row) == {root, "val"} and set(row[root]) == {member}
               and type(row[root][member]) is int and type(row["val"]) is int for row in values)
    assert len({json.dumps(row, sort_keys=True) for row in values}) >= 20
    assert all(p.read_bytes() == value for p, value in before.items())


@pytest.mark.parametrize("extra", ['int x = input_json["p"]["second"]["third"];',
                                 'auto x = input_json["p"];',
                                 'int x = input_json["p"]["second"].unknown();'])
def test_partial_nested_record_parsing_remains_a_refusal(extra):
    wrapper = 'int main(int argc, char** argv){\nint field = input_json["p"]["first"];\n' + extra + '\nclock_t begin=clock();target();}'
    spec = parse_wrapper(wrapper, "target")
    assert not spec.parsed and "unsupported record access" in spec.note
