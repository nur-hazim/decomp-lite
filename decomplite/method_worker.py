"""Execute original method implementations against decomp-lite input channels."""
import hashlib
import functools
import json
import os
from pathlib import Path
import tempfile
import subprocess
import time

PROTOCOL = "decomplite-methods-v1"
BINDINGS = {"llm4decompile_asm": "llm4decompile-6.7b-v1.5-vllm",
            "llm4decompile_ghidra": "llm4decompile-22b-v2-vllm",
            "degpt": "gemma4-31b-it-vllm", "fidelitygpt": "gemma4-31b-it-vllm",
            "agent4decompile_author_xarch": "gemma4-31b-it-vllm",
            "sk2decompile": "sk2decompile-struct-vllm", "nova": "nova-6.7b-bcr",
            "sccdec_author_xarch": "sccdec-lora-paper-vllm"}
_STATE = None


def prepare_degpt_runtime(root, vendor=None):
    """Run unchanged vendor files where their import-time log can be written.

    The authoritative backend checkout may be mounted read-only. Each worker
    gets its own directory to avoid racing copies or interleaving log files.
    """
    if vendor is None:
        from decompbench.pipelines import degpt_vendor as vendor
    source = Path(vendor.__file__).resolve().parent
    destination = Path(root).resolve() / "runtime" / "degpt_vendor" / ("worker-" + str(os.getpid()))
    if destination.is_relative_to(source) or source.is_relative_to(destination):
        raise ValueError("DeGPT runtime copy must be separate from the backend source")
    copied = {}
    for original in sorted(source.rglob("*")):
        if (not original.is_file() or "__pycache__" in original.parts
                or original.suffix in (".pyc", ".log")):
            continue
        relative = original.relative_to(source)
        target = destination / relative
        target.parent.mkdir(parents=True, exist_ok=True)
        contents = original.read_bytes()
        if not target.exists() or target.read_bytes() != contents:
            # Do not copy a source file's read-only permissions.
            target.write_bytes(contents)
        copied[relative.as_posix()] = hashlib.sha256(contents).hexdigest()
    runner = destination / "_degpt_runner.py"
    if not runner.is_file():
        raise ValueError("DeGPT vendor runner is missing")
    (destination / "source_manifest.json").write_text(json.dumps(copied, indent=2), encoding="utf-8")
    with (destination / "log.log").open("a", encoding="utf-8"):
        pass  # Fail before inference if the private log location is unwritable.
    vendor.RUNNER = runner
    return destination


def digest(value):
    return hashlib.sha256(json.dumps(value, sort_keys=True, separators=(",", ":")).encode()).hexdigest()


def verify_suite(root):
    suite = json.loads((Path(root) / "suite.json").read_text())
    if suite.get("dataset") == "multipl_e_humaneval":
        from decomplite.humaneval import verify
        return verify(root)
    if len(suite["selection"]["functions"]) != 500 or suite.get("protocol") != PROTOCOL:
        raise ValueError("expected a complete 500-function ExeBench suite")
    if digest(suite["selection"]) != suite["selection_sha256"]:
        raise ValueError("selection digest mismatch")
    for relative, expected in suite["files"].items():
        path = (Path(root) / relative).resolve()
        if not path.is_relative_to(Path(root).resolve()) or hashlib.sha256(path.read_bytes()).hexdigest() != expected:
            raise ValueError("staged source/test changed: " + relative)
    return suite


def revision(root, suite):
    from decompbench.config import ROOT
    files = [p for p in Path(__file__).parent.rglob("*") if p.is_file() and p.suffix in (".py", ".txt") and "__pycache__" not in p.parts]
    for folder in ("decompbench/pipelines", "decompbench/eval", "decompbench/dataset", "decompbench/archs", "decompbench/llms", "prompts"):
        files.extend(p for p in (ROOT/folder).rglob("*") if p.is_file() and p.suffix in (".py", ".txt", ".json", ".c", ".ini") and "sk2decompile_vendor" not in p.parts and "__pycache__" not in p.parts)
    h=hashlib.sha256();h.update(suite["selection_sha256"].encode());h.update(digest(suite["files"]).encode())
    for path in sorted(set(files)):
        relative = str(path.relative_to(ROOT)) if path.is_relative_to(ROOT) else "lite/"+str(path.relative_to(Path(__file__).parent))
        h.update(relative.replace("\\","/").encode());h.update(path.read_bytes().replace(b"\r\n",b"\n"))
    settings={k:v for k,v in os.environ.items() if (k=="THINKING" or k.startswith(("A4D_","AGENT4DECOMPILE_","DEGPT_","FIDELITYGPT_","SK2DECOMPILE_","DECOMPBENCH_NORMALIZE_"))) and not any(s in k for s in ("KEY","TOKEN","BASE","URL","PYTHON"))}
    h.update(digest(settings).encode())
    return h.hexdigest()


def initialize(root):
    global _STATE
    import decompbench.config as config
    import decompbench.db as db
    root = Path(root).resolve()
    suite = json.loads((root / "suite.json").read_text())
    os.environ["RQ_SELECTION"] = "2"
    config.DATA_DIR = root / "data"
    config.RESULTS_DIR = root / "results"
    config.REPORTS_DIR = root / "reports"

    def no_database(*args, **kwargs):
        raise RuntimeError("the decomp-lite method worker cannot access PostgreSQL")

    # Set BEFORE importing method/evaluation modules, including import-bound shims.
    db.connect = no_database
    db._import_psycopg = no_database
    if os.environ.get("DECOMPLITE_RERUN") == "1":
        from decomplite.token_policy import apply_models
        apply_models(config.MODELS)
    from decompbench import pipelines
    prepare_degpt_runtime(root)
    if suite.get("dataset") == "multipl_e_humaneval":
        from decomplite.humaneval_support.author import run_humaneval
        from decomplite.humaneval_support.sccdec_author_xarch import SccdecAuthorXarchPipeline
        from decompbench.pipelines.base import Pipeline
        class HumanEvalAgent(Pipeline):
            name = "agent4decompile_author_xarch"
            def run(self, cell, model_key, variant):
                return run_humaneval(self, cell, model_key, variant)
        pipelines._REGISTRY["agent4decompile_author_xarch"] = HumanEvalAgent()
        pipelines._REGISTRY["sccdec_author_xarch"] = SccdecAuthorXarchPipeline()
    from decompbench.pipelines import agent4decompile_author as author, xarch_oracle
    author._FIELDS_ROOT = root / "data"
    scratch = root / "scratch"
    scratch.mkdir(parents=True, exist_ok=True)
    xarch_oracle.scratch_root = lambda: scratch
    if os.environ.get("DECOMPLITE_RERUN") == "1":
        from decomplite.token_policy import apply_models
        apply_models(config.MODELS)
    _STATE = {"root": root, "suite": suite, "pipelines": pipelines,
              "identities": {r["source_key"]: r for r in suite["selection"]["functions"]},
              "models": json.loads(json.dumps(config.MODELS))}


def validate_request(payload, health):
    if payload.get("protocol") != PROTOCOL or payload.get("revision") != health["revision"]:
        raise ValueError("method worker revision/protocol changed; restart the decomp-lite command")
    method = payload.get("method")
    if method not in BINDINGS or payload.get("model") != BINDINGS[method]:
        raise ValueError("method/checkpoint binding does not match the eight-method configuration")
    rows = {r["source_key"]: r for r in health["selection"]["functions"]}
    row = rows.get(payload.get("source_key"))
    if row is None or row["context_sha256"] != payload.get("context_sha256"):
        raise ValueError("source identity/hash is not in the staged HumanEval corpus")
    if payload.get("opt") not in ("O0", "O1", "O2", "O3", "Os") or payload.get("input_kind") != "decomplite-stripped-shared-object":
        raise ValueError("requires decomp-lite stripped x86-64 input at one of the five opts")
    channel = "asm" if method in ("llm4decompile_asm", "nova", "sccdec_author_xarch") else "pseudoc"
    channels = payload.get("channels", {})
    if set(channels) != {channel} or not isinstance(channels[channel], str) or not channels[channel].strip():
        raise ValueError("method requires its complete nonempty " + channel + " input")
    return row


def configure_endpoints(trace_id=None):
    import re
    from dotenv import dotenv_values
    from decompbench import config
    config.MODELS.clear()
    config.MODELS.update(json.loads(json.dumps(_STATE["models"])))
    exports = Path(os.environ.get("DECOMPLITE_METHOD_ENDPOINTS_FILE",
                                  str(config.ROOT / "docker_setup/models/open_source_vllm_setup/vllm.env")))
    values = dotenv_values(exports) if exports.exists() else {}
    for key, model in config.MODELS.items():
        env = "VLLM_BASE_URL_" + re.sub("[^A-Za-z0-9]", "_", key).upper()
        url = values.get(env) or os.environ.get(env)
        if url:
            model["base_url"] = url.rstrip("/")
        if os.environ.get("DECOMPLITE_RERUN") == "1" and key in set(BINDINGS.values()) | {"sk2decompile-ident-vllm"} and model.get("provider") == "vllm":
            model["base_url"] = "http://127.0.0.1:11901/" + key + (("/" + trace_id) if trace_id else "")


def preflight(methods):
    import requests
    from decompbench.config import MODELS
    from decompbench.llms.registry import local_base_url
    configure_endpoints()
    required = {BINDINGS[m] for m in methods}
    if "sk2decompile" in methods:
        required.add("sk2decompile-ident-vllm")
    for key in required:
        if (os.environ.get("DECOMPLITE_SK2_MODE") == "swap" and key.startswith("sk2decompile-")):
            # The gateway loads exactly one partner on demand, then verifies its
            # advertised window. Loading both here defeats single-GPU swapping.
            requests.get("http://127.0.0.1:11901/health", timeout=10).raise_for_status()
            continue
        if key == "nova-6.7b-bcr":
            url = os.environ.get("NOVA_SERVER_URL", "http://127.0.0.1:11436").rstrip("/")
            requests.get(url + "/health", timeout=10).raise_for_status()
        else:
            headers = {"Authorization": "Bearer " + os.environ["VLLM_API_KEY"]} if os.environ.get("VLLM_API_KEY") else {}
            response = requests.get(local_base_url(MODELS[key]) + "/v1/models", headers=headers, timeout=10)
            response.raise_for_status()
            cards = response.json().get("data", [])
            if MODELS[key]["model"] not in {r["id"] for r in cards}:
                raise RuntimeError(f"endpoint does not advertise {MODELS[key]['model']!r}")
            if os.environ.get("DECOMPLITE_RERUN") == "1":
                card = next(r for r in cards if r["id"] == MODELS[key]["model"])
                if not isinstance(card.get("max_model_len"), int) or card["max_model_len"] < 65536:
                    raise RuntimeError(f"{key}: endpoint must advertise max_model_len >= 65536")
    if "degpt" in methods:
        from decompbench.pipelines.degpt_vendor import degpt_python, RUNNER
        _check_interpreter("degpt", degpt_python(), str(RUNNER.parent))
    if "fidelitygpt" in methods:
        from decompbench.pipelines.fidelitygpt_vendor import fidelitygpt_python
        _check_interpreter("fidelitygpt", fidelitygpt_python())
        base = os.environ.get("FIDELITY_EMBED_BASE", "").rstrip("/")
        if not base:
            raise RuntimeError("set FIDELITY_EMBED_BASE to the intended embedding server")
        key = os.environ.get("FIDELITY_EMBED_KEY") or os.environ.get("VLLM_API_KEY")
        headers = {"Authorization": "Bearer " + key} if key else {}
        response = requests.get(base + "/models", headers=headers, timeout=10)
        response.raise_for_status()
        wanted = os.environ.get("FIDELITY_EMBED_MODEL", "qwen3-embedding:8b")
        if wanted not in {r["id"] for r in response.json().get("data", [])}:
            raise RuntimeError("embedding server does not advertise " + wanted)


@functools.lru_cache(maxsize=4)
def _check_interpreter(method, interpreter, vendor_path=None):
    code = ("from cinspector.interfaces import CCode; import tiktoken, Levenshtein, openai; CCode('int f(void){return 0;}')"
            if method == "degpt" else
            "import langchain, chromadb, networkx; from langchain_openai import ChatOpenAI")
    if method == "degpt":
        if vendor_path is None:
            raise ValueError("DeGPT preflight requires its private vendor directory")
        code += "; import sys; sys.path.insert(0, " + repr(str(vendor_path)) + "); import role, chat"
    result = subprocess.run([interpreter, "-c", code], capture_output=True, text=True, timeout=20)
    if result.returncode:
        raise RuntimeError(f"{method} isolated environment is incomplete: {result.stderr[-2000:]}")


def execute(payload, job_id):
    from decompbench.pipelines.base import Cell
    configure_endpoints(job_id)
    row = _STATE["identities"][payload["source_key"]]
    trace_directory = os.environ.get("DECOMPLITE_TRACE_DIR")
    if trace_directory:
        context_path = Path(trace_directory) / (job_id + ".context.json")
        context_path.parent.mkdir(parents=True, exist_ok=True)
        context_path.write_text(json.dumps(dict(pipeline=payload["method"],
            function_id=row.get("repo", "exebench_" + row["split"]) + "_" + row["function_id"],
            opt=payload["opt"], model=payload["model"], source_key=row["source_key"], started_ns=time.time_ns())), encoding="utf-8")
    with tempfile.TemporaryDirectory(prefix="cell-", dir=_STATE["root"] / "scratch") as directory:
        work = Path(directory)
        asm = work / "input.asm"
        asm.write_text(payload["channels"].get("asm", ""))
        pseudo = work / "pseudoc.c"
        pseudo.write_text(payload["channels"].get("pseudoc", ""))
        cell = Cell(binary_id=0, repo=row.get("repo", "exebench_" + row["split"]),
                    module=row["name"] if row["split"] == "humaneval" else row["function_id"],
                    function=row["fname"], arch="x86_64", opt=payload["opt"], asm_path=str(asm),
                    asm_path_stripped=str(asm), asm_is_authoritative=True,
                    pseudoc_path=str(pseudo) if "pseudoc" in payload["channels"] else None,
                    pseudoc_name=payload.get("pseudoc_name"))
        started = time.monotonic()
        from decomplite.loop_detection import Recorder
        recorder = Recorder(payload["method"], {"model": payload["model"], "channels": payload["channels"]})
        try:
            with recorder:
                result = _STATE["pipelines"].get(payload["method"]).run(cell, payload["model"], payload["method"] + "_stripped")
        except Exception as exc:
            exc.agent_execution_trace = recorder.finish(None)
            raise
        extra = result.extra
        if "llm_calls" in extra:
            calls = extra["llm_calls"]
        elif payload["method"] == "sk2decompile":
            calls = 2
        elif "passes" in extra:
            calls = len(extra["passes"])
        else:
            calls = next((v for k, v in extra.items() if k.endswith("llm_calls")), 1)
        journal_root = os.environ.get("DECOMPLITE_TRACE_DIR")
        journal = Path(journal_root) / (job_id + ".jsonl") if journal_root else None
        recording = recorder.finish(result.text, expected_calls=calls, journal=journal)
        from decomplite.diagnostics import sccdec_usage, save_error, validation_failures
        diagnostic_meta = dict(pipeline=payload["method"], agent_execution_trace=recording,
                               method_trace=dict(extra=extra, sidecars=result.sidecars, raw_text=result.raw_text))
        usage = sccdec_usage(diagnostic_meta, payload["method"])
        artifacts = []
        failed_checks = validation_failures(recording)
        if failed_checks:
            artifacts.append(save_error(payload["method"], row.get("repo", "exebench_" + row["split"]) + "_" + row["function_id"],
                payload["opt"], stage="intermediate_validation", error="one or more repair checks failed",
                metadata=dict(diagnostic_meta, validation_failures=failed_checks, **usage), output=result.raw_text))
        if "sccdec" in payload["method"] and extra.get("skip_reason"):
            artifacts.append(save_error(payload["method"], row.get("repo", "exebench_" + row["split"]) + "_" + row["function_id"],
                       payload["opt"], stage="sccdec_pass2_fallback", error=extra.get("skip_detail") or extra["skip_reason"],
                       metadata=dict(diagnostic_meta, **usage), output=result.raw_text))
        return {**usage, "error_artifacts": artifacts, "agent_execution_trace": recording, "text": result.text, "raw_text": result.raw_text, "system_prompt": result.system_prompt,
                "user_prompt": result.user_prompt, "input_tokens": result.input_tokens,
                "output_tokens": result.output_tokens, "latency_s": result.latency_s,
                "wall_seconds": time.monotonic() - started, "llm_calls": calls,
                "sidecars": result.sidecars, "extra": extra, "source_key": row["source_key"],
                "job_id": job_id, "input_kind": payload["input_kind"], "oracle_suite": _STATE["suite"].get("dataset", "exebench")}
