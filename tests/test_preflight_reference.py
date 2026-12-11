"""Reference lookup must use the same symbol as the compiled input."""
from pathlib import Path
from types import SimpleNamespace

import pytest

from decomplite import humaneval_asserts as assertions, rerun_data as data
from decomplite.config import RepoSelection
from decomplite.datasets import Sample, load_dataset


def test_directory_reference_defaults_to_sample_name_and_preserves_helpers(tmp_path):
    source = "static int helper(void){return 2;}\nint target(void){return helper();}\n"
    path = tmp_path / "target.c"
    path.write_text(source)
    sample = Sample("repo", "target", path)
    assert sample.function is None
    assert data.reference_body(sample) == "int target(void){return helper();}"
    assert path.read_text() == source


@pytest.mark.parametrize("instructions,eligible", [(2, True), (257, False)])
def test_audit_passes_the_compiled_symbol_to_both_oracles(tmp_path, monkeypatch, instructions, eligible):
    path = tmp_path / "different_sample_id.c"
    body = "int actual_target(void){return 1;}"
    path.write_text(body)
    binary = tmp_path / "input.so"
    binary.write_bytes(b"fixture")
    sample = Sample("multipl_e_humaneval", "different_sample_id", path)
    monkeypatch.setattr(data.B, "build", lambda *a, **kw:
        SimpleNamespace(ok=True, function="actual_target", stripped=binary))
    monkeypatch.setattr(data.R, "materialize", lambda *a, **kw: dict(asm="asm", pseudoc="pseudo"))
    monkeypatch.setattr(data.R, "pseudoc_function_defs", lambda *a: [("f", 0, 1)])
    monkeypatch.setattr(data, "load_module", lambda *a: SimpleNamespace(
        instruction_count=lambda text: instructions, MAX_INSTRUCTIONS=256))
    calls = []

    def harness(resolved, candidate, function, **kwargs):
        assert resolved.function == function == "actual_target"
        assert candidate == body and kwargs["protocol"] == "strict-v1"
        calls.append("harness")
        return dict(compile_ok=1, test_passed=1)

    def evaluate(resolved, candidate):
        assert resolved.function == "actual_target" and candidate == body
        calls.append("assertions")
        return dict(test_passed=1)

    monkeypatch.setattr(data.E, "harness", harness)
    monkeypatch.setattr(assertions, "evaluate", evaluate)
    result = data.audit(sample, tmp_path, check_tokens=False)
    assert result["eligible"] is eligible
    assert len(result["checked"]) == 5 and calls == ["harness", "assertions"] * 5
    assert sample.function is None
    assert {i["stage"] for i in result["incidents"]} == (set() if eligible else {"nova_format"})


def test_reference_lookup_and_assertion_drivers_for_all_staged_humaneval_tasks():
    corpus = Path(__file__).resolve().parents[1] / "data/humaneval/data/repos/c/multipl_e_humaneval"
    if not corpus.exists(): pytest.skip("accepted local HumanEval corpus not present")
    samples = load_dataset(RepoSelection("multipl_e_humaneval", path=corpus))
    assert len(samples) == 161
    total = 0
    for sample in samples.values():
        before = sample.source_path.read_bytes()
        body = data.reference_body(sample)
        assert any(name == sample.name for name, _, _ in data.E._function_defs(body.encode()))
        _, count = assertions.driver(sample, body)
        total += count
        assert sample.source_path.read_bytes() == before
    assert total == 1130


def test_tokenizer_setup_reports_all_models_before_corpus_checks(monkeypatch):
    from decomplite import token_policy as policy
    seen = []

    def count(key, payload):
        seen.append(key)
        assert ("messages" in payload) == (key == "gemma4-31b-it-vllm")
        if key == "gemma4-31b-it-vllm": raise ValueError("fixture: gated tokenizer")
        return 12

    monkeypatch.setattr(policy, "count_tokens", count)
    with pytest.raises(ValueError, match="gemma4-31b-it-vllm.*gated tokenizer"):
        policy.check_tokenizers()
    assert seen == list(policy.REPOS)
