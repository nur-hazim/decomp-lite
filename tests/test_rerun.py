"""Rerun identities, fail-closed selection, token boundaries, and hidden isolation."""
from collections import Counter
from dataclasses import replace
import json
from pathlib import Path
from types import SimpleNamespace

import pytest

from decomplite import hidden_all20 as H, rerun
from decomplite.datasets import Sample
from decomplite.hidden_cases.common import publish, load_suite
from decomplite.rerun_data import bins, select_eligible
from decomplite.token_policy import enforce, apply_models


def test_original_bins_and_deterministic_selection_are_preserved():
    pool = bins()
    assert len(pool["functions"]) == 4267
    chosen = select_eligible(pool, {f["key"] for f in pool["functions"]})
    assert set(chosen) == {tuple(x) for x in pool["selection"]}
    assert Counter(b for _, b in chosen) == {b: 100 for b in range(1, 6)}


def test_bin_shortfall_halts_without_redistribution():
    with pytest.raises(ValueError, match="No redistribution"):
        select_eligible(bins(), set())


def test_request_budget_includes_boundary_and_never_truncates():
    assert enforce({"max_tokens": 8192}, 32768)["max_tokens"] == 32768
    with pytest.raises(ValueError, match="input_budget_exceeded"):
        enforce({"prompt": "large"}, 32769)
    with pytest.raises(ValueError, match="truncation"):
        enforce({"truncate_prompt_tokens": 32768}, 12)


def test_twenty_case_suite_cannot_be_used_as_historical_ninety(tmp_path):
    source = tmp_path / "f.c"; source.write_text("int f(int x){return x;}")
    sample = Sample("repo", "f", source)
    cases = [dict(input=[i], output=i) for i in range(20)]
    path = tmp_path / "suite.json"
    publish(path, sample, cases, set(), {}, n_cases=20)
    assert load_suite(path, sample, n_cases=20)[0]["n_cases"] == 20
    with pytest.raises(ValueError, match="90"):
        load_suite(path, sample)
    with pytest.raises(ValueError, match="20"):
        publish(tmp_path / "short.json", sample, cases[:-1], set(), {}, n_cases=20)


def test_missing_answer_keeps_all_twenty_assertion_records():
    result = H.score_hidden(None, None, {}, 3)
    assert result["hidden_test_total"] == result["hidden_test_not_run"] == 20
    assert result["hidden_test_pass"] == result["hidden_test_executed"] == 0
    assert len(result["assertions"]) == 20


def test_launchers_change_only_private_copies(tmp_path):
    # The real local backend is deliberately optional in a portable clone.
    backend = Path(__file__).resolve().parents[2] / "old/decompbench-65CB"
    if not backend.exists(): pytest.skip("backend snapshot not present")
    original = backend / "decompbench/pipelines/nova_vendor/_nova_runtime.py"
    before = original.read_bytes()
    rerun.launchers(backend, tmp_path)
    assert original.read_bytes() == before
    for source in original.parent.rglob("*.py"):
        assert (tmp_path / "nova_vendor" / source.relative_to(original.parent)).read_bytes() == source.read_bytes()
    launch = (tmp_path / "run_vllm.sh").read_text(encoding="utf-8")
    assert 'D_MAXLEN["$id"]=65536' in launch
    assert 'VLLM_ALLOW_LONG_MAX_MODEL_LEN=1' in launch
    assert 'VLLM_GPU=3' in launch
    assert '--worker-extension-cls decomplite_position_cache.CacheWorkerExtension' in launch
    assert 'DECOMPLITE_POSITION_CACHE=65536' in launch
    assert (tmp_path / "decomplite_position_cache.py").read_bytes() == (rerun.ROOT / "decomplite/vllm_position_cache.py").read_bytes()
    assert "docker info --format '{{json .Runtimes}}'" in launch
    assert "docker info 2>/dev/null | grep -qi 'nvidia'" not in launch
    assert 'nvidia-smi --id="${DECOMPLITE_GPU_UUID:-$VLLM_GPU}"' in launch
    assert 'VLLM_GPU="${VLLM_GPU:-0}"' not in launch
    assert "sitecustomize" not in launch and "DECOMPLITE_LEGACY_CONTEXT" not in launch
    nova_launch = (tmp_path / "run_nova.sh").read_text(encoding="utf-8")
    assert 'NOVA_GPU=3' in nova_launch
    assert 'NOVA_GPU="${NOVA_GPU:-0}"' not in nova_launch


@pytest.mark.parametrize("target,extension", [
    ("sk2decompile-struct", True), ("sk2decompile-ident", True),
    ("llm4decompile-ghidra", False), ("sccdec", False), ("gemma4-31b", False),
])
def test_actual_deployment_keys_activate_only_sk2_cache_extension(tmp_path, target, extension):
    """Execute the generated Bash launch function, capturing Docker argv only.

    Use the real deployment registrations so image-key/name mismatches cannot
    pass a test merely because the extension flag appears somewhere in the file.
    No Docker daemon, GPU, framework substitutes, or credential files are used.
    """
    import os
    import re
    import shutil
    import subprocess
    backend = Path(__file__).resolve().parents[2] / "old/decompbench-65CB"
    if not backend.exists(): pytest.skip("backend snapshot not present")
    bash = Path("C:/Program Files/Git/bin/bash.exe") if os.name == "nt" else Path(shutil.which("bash") or "/missing")
    if not bash.is_file(): pytest.skip("Bash unavailable")
    rerun.launchers(backend, tmp_path)
    launch = (tmp_path / "run_vllm.sh").read_text(encoding="utf-8")
    def function(name):
        match = re.search(r"^" + name + r"\(\) \{\n.*?^\}", launch, re.M | re.S)
        assert match is not None
        return match[0]
    declarations = "\n".join(re.findall(r"^declare -A [^\n]+", launch, re.M))
    registrations = "\n".join(re.findall(r"^reg_deployment [^\n]*(?:\n[ \t]+[^\n]*)*", launch, re.M))
    harness = "\n".join(("set -euo pipefail", declarations, function("reg_deployment"), registrations,
        'for image in "${D_IMAGE[@]}"; do IMAGE_TAG["$image"]=test-image; done',
        'VLLM_GPU=3; VLLM_TP=1; VLLM_DTYPE=float16; HF_CACHE_VOLUME=test-cache; HF_TOKEN=""',
        'LAUNCHED_IDS=()', 'container_name() { echo "test-$1"; }',
        'docker() { if [[ $1 == ps ]]; then return 0; fi; [[ $1 == run ]] || return 91; printf "%s\\0" "$@" > "$CAPTURE"; }',
        function("launch_deployment"), 'launch_deployment "$TARGET"'))
    script = tmp_path / "capture_launch.sh"
    script.write_text(harness, encoding="utf-8", newline="\n")
    captured = tmp_path / "docker_args.bin"
    env = dict(os.environ, TARGET=target, CAPTURE=captured.as_posix(), DECOMPLITE_SK2_MODE="swap")
    subprocess.run([str(bash), script.as_posix()], env=env, check=True, capture_output=True, text=True)
    args = captured.read_bytes().decode().strip("\0").split("\0")
    command = args[args.index("-c") + 1]
    assert ("--worker-extension-cls decomplite_position_cache.CacheWorkerExtension" in command) == extension
    assert ("--middleware decomplite_position_cache.PositionCacheAuditMiddleware" in command) == extension
    assert ("DECOMPLITE_POSITION_CACHE=65536" in args) == extension
    assert ("PYTHONPATH=/opt" in args) == extension
    assert args[args.index("--gpus") + 1] == "device=3"
    assert "--max-model-len 65536" in command
    assert "--rope-scaling" not in command and "--rope-theta" not in command and "--hf-overrides" not in command


def test_only_vllm_budgets_change_and_nova_matches_original_backend():
    import ast
    import copy
    root = Path(__file__).resolve().parents[1]
    models = json.loads((root / "models_rerun.yaml").read_text(encoding="utf-8"))
    before = copy.deepcopy(models["nova-6.7b-bcr"])
    apply_models(models)
    assert len(models) == 7
    assert all(c["num_ctx"] == 65536 and c["max_tokens"] == c["max_input_tokens"] == 32768
               for key, c in models.items() if key != "nova-6.7b-bcr")
    assert models["nova-6.7b-bcr"] == before
    assert before["num_ctx"] == 16384 and before["max_tokens"] == 2048
    backend = root.parent / "old/decompbench-65CB/decompbench/config.py"
    if backend.exists():
        definition = next(n.value for n in ast.parse(backend.read_text(encoding="utf-8")).body
                          if isinstance(n, ast.Assign) and any(isinstance(t, ast.Name) and t.id == "MODELS" for t in n.targets))
        nova = next(value for key, value in zip(definition.keys, definition.values)
                    if isinstance(key, ast.Constant) and key.value == "nova-6.7b-bcr")
        assert before == ast.literal_eval(nova)
        for key, value in zip(definition.keys, definition.values):
            if isinstance(key, ast.Constant) and key.value in models:
                original = ast.literal_eval(value)
                budgets = {"num_ctx", "max_tokens", "max_input_tokens"}
                assert {k: v for k, v in models[key.value].items() if k not in budgets} == {
                    k: v for k, v in original.items() if k not in budgets}


def test_prepare_rejects_model_changes_outside_vllm_budgets(tmp_path):
    import copy
    models = json.loads((rerun.ROOT / "models_rerun.yaml").read_text(encoding="utf-8"))
    backend = tmp_path / "decompbench"
    backend.mkdir()
    config = backend / "config.py"
    config.write_text("MODELS = " + repr(models))
    assert rerun.verify_model_settings(tmp_path)["nova-6.7b-bcr"]["serving_overrides"] == {}
    changed = copy.deepcopy(models)
    changed["nova-6.7b-bcr"]["max_tokens"] = 2049
    config.write_text("MODELS = " + repr(changed))
    with pytest.raises(ValueError, match="model definition differs"):
        rerun.verify_model_settings(tmp_path)
    changed = copy.deepcopy(models)
    changed["llm4decompile-6.7b-v1.5-vllm"]["model"] = "different-checkpoint"
    config.write_text("MODELS = " + repr(changed))
    with pytest.raises(ValueError, match="model definition differs"):
        rerun.verify_model_settings(tmp_path)


def test_freeze_refuses_mutated_outputs_before_hidden_scoring(tmp_path):
    answer = tmp_path / "answer.c"; answer.write_text("first")
    meta = tmp_path / "answer.json"; meta.write_text("{}")
    cell = SimpleNamespace(pipeline=SimpleNamespace(name="p"), model="m", sample=SimpleNamespace(repo="r", name="f"),
                           opt="O0", out_path=answer, meta_path=meta, is_current=lambda: True)
    H.freeze([cell], tmp_path / "frozen.json", {})
    answer.write_text("changed")
    with pytest.raises(ValueError, match="changed after freeze"):
        H.freeze([cell], tmp_path / "frozen.json", {})


def test_final_evaluator_has_no_generation_dependency():
    import ast
    tree = ast.parse(Path(H.__file__).read_text(encoding="utf-8"))
    forbidden = {"agent", "llm", "method_worker", "token_policy"}
    for node in ast.walk(tree):
        if isinstance(node, ast.ImportFrom):
            assert not forbidden & {n.name for n in node.names}


def test_final_results_preserve_original_hidden_and_combined_assert_counts(tmp_path, monkeypatch):
    import csv
    from decomplite import humaneval_asserts as HA
    source = tmp_path / "f.c"; source.write_text("int f(void){return 1;}")
    sample = Sample("multipl_e_humaneval", "f", source)
    answer = tmp_path / "answer.c"; answer.write_text("int f(void){return 1;}")
    meta = tmp_path / "meta.json"; meta.write_text("{}")
    cell = SimpleNamespace(pipeline=SimpleNamespace(name="degpt"), model="gemma", sample=sample,
                           opt="O0", out_path=answer, meta_path=meta, is_current=lambda: True)
    manifest = {"entries": {"multipl_e_humaneval/f": {"sha256": "suite"}}}
    monkeypatch.setattr(H, "verify", lambda *a: (manifest, [cell]))
    monkeypatch.setattr(H, "load_suite", lambda *a, **k: ({"cases": []}, "suite"))
    hidden = dict(hidden_test_total=20, hidden_test_pass=17, hidden_test_failed=3,
                  hidden_test_executed=20, hidden_test_not_run=0, hidden_compile_ok=1,
                  hidden_test_passed=0, assertions=[dict(index=i, passed=i<17, status="pass" if i<17 else "output_mismatch") for i in range(20)])
    monkeypatch.setattr(H, "score_hidden", lambda *a: hidden)
    monkeypatch.setattr(HA, "assertion_source", lambda *a: ("", "", ["a", "b", "c"]))
    monkeypatch.setattr(HA, "evaluate", lambda *a, **k: dict(assert_total=3, assert_pass=2,
        assert_failed=1, assert_executed=3, assert_not_run=0,
        assertions=[dict(index=i, passed=i<2, status="pass" if i<2 else "exit:1") for i in range(3)]))
    H.evaluate([], tmp_path / "suites", tmp_path / "final")
    with (tmp_path / "final/summary.csv").open(newline="") as f:
        row = next(csv.DictReader(f))
    assert (row["original_assert_total"], row["original_assert_pass"]) == ("3", "2")
    assert (row["hidden_assert_total"], row["hidden_assert_pass"]) == ("20", "17")
    assert (row["combined_assert_total"], row["combined_assert_pass"]) == ("23", "19")
    with (tmp_path / "final/assertions.csv").open(newline="") as f:
        records = list(csv.DictReader(f))
    assert len(records) == 23
    detail = json.loads(next((tmp_path / "final/cells").rglob("*.json")).read_text(encoding="utf-8"))
    assert len(detail["result"]["original"]["assertions"]) == 3
    assert len(detail["result"]["hidden"]["assertions"]) == 20


def test_private_humaneval_restoration_requires_exact_frozen_hash(tmp_path):
    from decomplite.hidden_cases.common import sha
    source = tmp_path / "checkout"; source.mkdir()
    original = b"int f(void){\nreturn 1;\n}\n"
    (source / "f.c").write_bytes(original.replace(b"\n", b"\r\n"))
    (source / "suite.json").write_text(json.dumps({"files": {"f.c": sha(original)}}))
    rerun.stage_frozen_humaneval(source, tmp_path / "private", tmp_path / "restoration.json")
    assert (tmp_path / "private/f.c").read_bytes() == original
    assert b"\r\n" in (source / "f.c").read_bytes()
    (source / "f.c").write_text("int f(void){return 99;}")
    with pytest.raises(ValueError, match="differs from frozen"):
        rerun.stage_frozen_humaneval(source, tmp_path / "other", tmp_path / "other.json")
