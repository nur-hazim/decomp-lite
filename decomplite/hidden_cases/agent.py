"""Agent4Decompile's author refinement loop using ONLY the original repair suite.

This module intentionally has no hidden-suite import or suite-root argument.
The caller freezes all answers before evaluating any additional cases.
"""
from __future__ import annotations

import hashlib
import json
import os
from pathlib import Path
import re
import sys
import tempfile
import time
import subprocess

from decomplite import build as B, evaluate as E, representations as R

MODEL = "gemma4-31b-it-vllm"
METHOD = "agent4decompile_author_xarch"
GENERATION_PROTOCOL = "agent4-original-repair-v1"
_CONTEXT = None


def setup(backend_root):
    global _CONTEXT
    backend_root = Path(backend_root).resolve()
    if not (backend_root / "decompbench/pipelines/agent4decompile_author.py").is_file():
        raise ValueError("--backend-root must contain the original Agent4Decompile backend")
    sys.path.insert(0, str(backend_root))
    from dotenv import load_dotenv, dotenv_values
    load_dotenv(backend_root / ".env", override=False)
    from decompbench import config, db
    if Path(config.ROOT).resolve()!=backend_root:
        raise ValueError("a different decompbench backend is already imported")
    def no_database(*a, **kw):
        raise RuntimeError("the Agent4-only runner must not access PostgreSQL")
    db.connect = no_database
    db._import_psycopg = no_database
    settings = dotenv_values(backend_root / "docker_setup/models/open_source_vllm_setup/vllm.env")
    key = "VLLM_BASE_URL_" + re.sub("[^A-Za-z0-9]", "_", MODEL).upper()
    endpoint = os.environ.get(key) or settings.get(key)
    if endpoint:
        config.MODELS[MODEL]["base_url"] = endpoint.rstrip("/")
    if config.MODELS[MODEL]["provider"] != "vllm":
        raise ValueError("Agent4-only run requires the configured Gemma4 vLLM endpoint")
    import requests
    from decompbench.llms.registry import local_base_url
    headers = {"Authorization": "Bearer " + os.environ["VLLM_API_KEY"]} if os.environ.get("VLLM_API_KEY") else {}
    response = requests.get(local_base_url(config.MODELS[MODEL]) + "/v1/models", headers=headers, timeout=15)
    response.raise_for_status()
    if config.MODELS[MODEL]["model"] not in {x["id"] for x in response.json().get("data", [])}:
        raise ValueError("the endpoint is not serving the configured Gemma4 model")
    compiler=B.toolchain().cc
    version=subprocess.check_output([compiler,'--version'],text=True).splitlines()[0]
    from .common import sha
    files=['decompbench/pipelines/agent4decompile.py',
           'decompbench/pipelines/agent4decompile_author.py',
           'decompbench/pipelines/agent4decompile_vendor/src/refinement/refiner.py']
    _CONTEXT=dict(compiler=version,temperature=.2,thinking=os.environ.get('THINKING',''),
                  model_id=config.MODELS[MODEL]['model'],
                  backend_files={p:sha((backend_root/p).read_bytes().replace(b'\r\n',b'\n')) for p in files})


def original_evaluator(sample, temp):
    from decompbench.pipelines.agent4decompile_author import _AuthorEvaluator
    if sample.repo == "multipl_e_humaneval":
        from decomplite.humaneval_support.author import HumanEvalEvaluator
        from decompbench.pipelines.base import Cell
        cell = Cell(0, sample.repo, sample.name, sample.function or sample.name,
                    "x86_64", "O0", "")
        return HumanEvalEvaluator(temp, cell, sample.source_path.parent)

    class OriginalExeBenchEvaluator(_AuthorEvaluator):
        """Same author L1/L2 policy; L3 uses Lite's original ten-case harness."""
        def evaluate_all(self, code, original_binary=None, test_cases=None,
                         constraint_level=3, exebench_data=None):
            from decompbench.pipelines.agent4decompile_vendor.src.refinement.refiner import strip_main_from_code
            syntax, msg = self.evaluate_syntax(code)
            result = dict(syntax=dict(pass_=syntax), compilation=dict(pass_=False), execution=dict(pass_=None))
            result = {k: {"pass": v["pass_"], "message": "Skipped", "details": {}} for k, v in result.items()}
            result["syntax"]["message"] = msg
            if syntax and constraint_level > 1:
                compiled, msg = self.evaluate_compilation(code)
                result["compilation"] = {"pass": compiled, "message": msg}
                if compiled and constraint_level >= 3:
                    verdict = E.harness(sample, strip_main_from_code(code), sample.function or sample.name,
                                        protocol="strict-v1")
                    feedback = verdict["compile_error"] or verdict["test_output"] or verdict["status"]
                    # Like the original native adapter, expose only original case
                    # diagnostics. The additional 90 cases are unavailable here.
                    match = re.search(r"test (\d+):", feedback)
                    if match and sample.io_path:
                        from .exebench import original_inputs
                        pair = original_inputs(sample)[int(match[1])]
                        feedback += "\nOriginal failing input: " + json.dumps(pair["input"])[:400]
                        feedback += "\nExpected output: " + json.dumps(pair["output"])[:400]
                    passed = verdict["test_passed"] == 1
                    result["execution"] = {"pass": passed, "message": feedback,
                        "details": dict(passed=verdict["test_pass"], total=verdict["test_total"], suite="original-exebench")}
            self.last_l3 = result["execution"].get("details", {})
            return result
    return OriginalExeBenchEvaluator(temp_dir=temp)


def paths(output, sample, opt):
    path = Path(output) / "answers" / sample.repo / opt / (sample.name + ".c")
    return path, path.with_suffix(".json")


def recover(sample, opt, output, backend_root):
    """Cache identity contains original data/model/code, never hidden test results."""
    from decompbench.pipelines.agent4decompile_author import _AuthorRefiner
    from decompbench.pipelines.agent4decompile_vendor.src.refinement.refiner import strip_main_from_code
    built = B.build(sample, opt)
    if not built.ok:
        raise ValueError("input build failed: " + built.error)
    version = R.require_ghidra_version("12.1.2")
    initial = R.materialize(built, ("pseudoc",)).get("pseudoc")
    if not initial or len(R.pseudoc_function_defs(initial)) != 1:
        raise ValueError("missing or ambiguous Ghidra function")
    from .common import canonical, fingerprint, sha
    iterations = int(os.environ.get("A4D_AUTHOR_MAX_ITERS", "5"))
    level = int(os.environ.get("A4D_AUTHOR_CONSTRAINT_LEVEL", "3"))
    if level != 3:
        raise ValueError("this experiment requires all three Agent4 constraints")
    if iterations<1 or _CONTEXT is None:
        raise ValueError("initialise the backend and use a positive refinement budget")
    backend = Path(backend_root)
    identity = dict(protocol=GENERATION_PROTOCOL, method=METHOD, model=MODEL, opt=opt,
                    original=fingerprint(sample), pseudoc_sha256=sha(initial.encode()),
                    ghidra_version=version, max_iterations=iterations, constraint_level=level,
                    output_cap=os.environ.get("A4D_AUTHOR_MAX_TOKENS", "8192"),
                    engine=sha(Path(__file__).read_bytes().replace(b"\r\n", b"\n")),
                    author_engine=sha((backend/"decompbench/pipelines/agent4decompile_vendor/src/refinement/refiner.py").read_bytes().replace(b"\r\n",b"\n")))
    identity['execution_context']=_CONTEXT
    path, meta_path = paths(output, sample, opt)
    if path.exists() or meta_path.exists():
        if not path.exists() or not meta_path.exists():
            raise ValueError("incomplete answer checkpoint; inspect it or choose a new run directory")
        meta = json.loads(meta_path.read_text(encoding="utf-8"))
        if meta.get("identity") != identity or meta.get("output_sha256") != sha(path.read_bytes()):
            raise ValueError("answer identity changed; use a new run directory")
        return meta
    from decompbench.eval.functional import _maybe_rename
    initial, _ = _maybe_rename(initial, "c", sample.function or sample.name)
    started = time.monotonic()
    with tempfile.TemporaryDirectory(prefix="agent4-original-repair-") as td:
        evaluator = original_evaluator(sample, td)
        refiner = _AuthorRefiner(MODEL, evaluator, iterations, level)
        from decomplite.loop_detection import Recorder
        recorder = Recorder(METHOD, {"model": MODEL, "function": sample.name, "pseudoc": initial})
        try:
            with recorder:
                result = refiner.refine(initial_code=initial, binary_name=sample.function or sample.name, decompiler="ghidra")
        except Exception as exc:
            exc.agent_execution_trace = recorder.finish(None)
            raise
    if result.error_message and result.error_message.startswith("LLM failed"):
        error = RuntimeError(result.error_message)
        error.agent_execution_trace = recorder.finish(result.refined_code, expected_calls=refiner.llm_calls)
        raise error
    text = strip_main_from_code(result.refined_code).strip() + "\n"
    meta = dict(identity=identity, source_sha256=sha(sample.source_path.read_bytes()),
                output_sha256=sha(text.encode()), llm_calls=refiner.llm_calls,
                input_tokens=refiner.input_tokens, output_tokens=refiner.output_tokens,
                seconds=time.monotonic()-started, iteration_history=result.iteration_history,
                repair_suite="humaneval-frozen" if sample.repo=="multipl_e_humaneval" else "exebench-original-10",
                hidden_feedback_used=False, error=result.error_message or "",
                agent_execution_trace=recorder.finish(text, expected_calls=refiner.llm_calls))
    path.parent.mkdir(parents=True, exist_ok=True)
    B.write_atomic(path, text)
    B.write_atomic(meta_path, json.dumps(meta, indent=2))
    return meta
