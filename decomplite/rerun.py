"""Prepare, preflight, and run ExeBench then HumanEval with final-only hidden tests."""
from __future__ import annotations

import argparse
import ast
from collections import Counter
from contextlib import contextmanager
from dataclasses import replace
import csv
import json
import os
from pathlib import Path
import shlex
import shutil
import socket
import subprocess
import sys
import time

ROOT = Path(__file__).resolve().parents[1]


def dump(path, value):
    from decomplite.build import write_atomic
    path.parent.mkdir(parents=True, exist_ok=True)
    write_atomic(path, json.dumps(value, indent=2))


def replace_once(text, before, after):
    if text.count(before) != 1:
        raise ValueError("backend version needs review; expected exactly one patch anchor: " + before)
    return text.replace(before, after)


def launchers(backend, root):
    """Private launcher/runtime copies. Never edit either backend checkout or RoPE."""
    source = backend / "docker_setup/models/open_source_vllm_setup/run_vllm_server.sh"
    text = source.read_text(encoding="utf-8")
    text = replace_once(text, 'SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"',
                        "SCRIPT_DIR=" + shlex.quote(str(source.parent)))
    # The backend sources its own .env; pin after that source in our private copy.
    text = replace_once(text, 'VLLM_GPU="${VLLM_GPU:-0}"',
        'VLLM_GPU=3\nCONTAINER_PREFIX="${DECOMPLITE_CONTAINER_PREFIX:?set by rerun}"')
    text = replace_once(text, 'VLLM_TP="${VLLM_TP:-1}"', 'VLLM_TP=1')
    # Read the complete structured response: grep -q plus pipefail can turn
    # a successful match into SIGPIPE on the docker-info producer.
    text = replace_once(text, "if docker info 2>/dev/null | grep -qi 'nvidia'; then return 0; fi",
                        "if docker info --format '{{json .Runtimes}}' | grep -i '\"nvidia\"' >/dev/null; then return 0; fi")
    archive = '''
rerun_archive_container() {
  local name="$1" folder
  folder=RERUN_LOG_ROOT/"$(date -u +%Y%m%dT%H%M%S%N)_${name}"
  mkdir -p "$folder" || return 0
  docker logs --timestamps --tail 500 "$name" >"$folder/server.log" 2>&1 || true
  docker inspect --format '{{json .State}}' "$name" >"$folder/state.json" 2>&1 || true
}
'''.replace("RERUN_LOG_ROOT", shlex.quote(str(root / "backend_logs")))
    text = replace_once(text, 'container_name() { echo "${CONTAINER_PREFIX}-vllm-$1"; }',
                        'container_name() { echo "${CONTAINER_PREFIX}-vllm-$1"; }\n' + archive)
    if text.count('docker rm -f "$name"') != 3:
        raise ValueError("backend container-removal sites need review")
    text = text.replace('docker rm -f "$name"', 'rerun_archive_container "$name"; docker rm -f "$name"')
    query = 'nvidia-smi --id="$VLLM_GPU"'
    if text.count(query) != 2: raise ValueError("backend GPU-query sites need review")
    text = text.replace(query, 'nvidia-smi --id="${DECOMPLITE_GPU_UUID:-$VLLM_GPU}"')
    text = replace_once(text, 'D_MAXLEN["$id"]="$6"', 'D_MAXLEN["$id"]=65536')
    text = replace_once(text, 'common_args+=" --max-model-len ${maxlen}"',
        'common_args+=" --max-model-len ${maxlen}"\n  case "${D_IMAGE[$id]}" in llm4d-*|sccdec) ;; *) common_args+=" --generation-config vllm" ;; esac')
    text = replace_once(text, 'python3 -m vllm.entrypoints.openai.api_server --model',
                        'python3 /opt/decomplite_vllm040.py --model')
    adapter = root / "vllm040_entry.py"
    shutil.copyfile(ROOT / "decomplite/vllm040_entry.py", adapter)
    position_cache = root / "decomplite_position_cache.py"
    shutil.copyfile(ROOT / "decomplite/vllm_position_cache.py", position_cache)
    text = replace_once(text, '  local launch', '''  if [[ ${D_IMAGE[$id]} == sk2decompile ]]; then
    common_args+=" --worker-extension-cls decomplite_position_cache.CacheWorkerExtension --middleware decomplite_position_cache.PositionCacheAuditMiddleware"
  fi
  local launch''')
    text = replace_once(text, '    -v "${HF_CACHE_VOLUME}:/root/.cache/huggingface"',
        '    -v "${HF_CACHE_VOLUME}:/root/.cache/huggingface"\n    -v ' + shlex.quote(str(adapter) + ':/opt/decomplite_vllm040.py:ro') +
        '\n    -v ' + shlex.quote(str(position_cache) + ':/opt/decomplite_position_cache.py:ro'))
    text = replace_once(text, '  if [[ -n "$HF_TOKEN" ]]; then', '''  if [[ ${D_IMAGE[$id]} == sk2decompile ]]; then
    run_args+=(-e "PYTHONPATH=/opt" -e "DECOMPLITE_POSITION_CACHE=65536")
  fi
  if [[ -n "$HF_TOKEN" ]]; then''')
    text = replace_once(text, '-e "VLLM_LOGGING_LEVEL=${VLLM_LOGGING_LEVEL:-INFO}"',
                        '-e "VLLM_LOGGING_LEVEL=${VLLM_LOGGING_LEVEL:-INFO}"\n    -e "VLLM_ALLOW_LONG_MAX_MODEL_LEN=1"')
    text = replace_once(text, '  local maxlen="${D_MAXLEN[$id]}" mem="${D_MEM[$id]}" tag="${IMAGE_TAG[${D_IMAGE[$id]}]}"',
        '  local maxlen="${D_MAXLEN[$id]}" mem="${D_MEM[$id]}" tag="${IMAGE_TAG[${D_IMAGE[$id]}]}"\n  if [[ ${DECOMPLITE_SK2_MODE:-co-resident} == swap && $id == sk2decompile-* ]]; then mem=0.90; fi')
    text = text.replace('"${SCRIPT_DIR}/vllm.env"', shlex.quote(str(root / "vllm.env")))
    (root / "run_vllm.sh").write_text(text, encoding="utf-8")
    vendor_source = backend / "decompbench/pipelines/nova_vendor"
    vendor = root / "nova_vendor"
    shutil.copytree(vendor_source, vendor, dirs_exist_ok=True,
                    ignore=shutil.ignore_patterns("__pycache__", "*.pyc"))
    # NOVA runtime/model/server files are exact backend copies. Only its
    # launcher paths and physical GPU placement differ in this experiment.
    source = backend / "docker_setup/models/nova/run_nova_server.sh"
    text = source.read_text(encoding="utf-8")
    text = replace_once(text, 'SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"',
                        "SCRIPT_DIR=" + shlex.quote(str(source.parent)))
    text = replace_once(text, 'NOVA_VENDOR_DIR="$(cd "${DOCKER_SETUP_DIR}/../decompbench/pipelines/nova_vendor" && pwd)"',
                        "NOVA_VENDOR_DIR=" + shlex.quote(str(vendor)))
    text = replace_once(text, 'NOVA_GPU="${NOVA_GPU:-0}"', 'NOVA_GPU=3')
    (root / "run_nova.sh").write_text(text, encoding="utf-8")


def make_config(name, root, repos, manifest):
    import yaml
    source = ROOT / ("benchmark_humaneval.yaml" if name == "humaneval" else "benchmark_exebench.yaml")
    raw = yaml.safe_load(source.read_text(encoding="utf-8"))
    raw.pop("functions_from", None)
    raw.update(repos=repos, identity_manifest=str(manifest), models_file=str(ROOT / "models_rerun.yaml"))
    if name == "humaneval": raw["unsupported_cells_file"] = str(root / "unsupported_cells.json")
    raw["report"] = dict(out_dir=str(root / "reports" / name))
    path = root / ("benchmark_" + name + ".yaml")
    path.write_text(yaml.safe_dump(raw, sort_keys=False), encoding="utf-8")
    return path


def verify_model_settings(backend):
    """Allow only vLLM budgets to differ from the authoritative backend."""
    models = json.loads((ROOT / "models_rerun.yaml").read_text(encoding="utf-8"))
    tree = ast.parse((backend / "decompbench/config.py").read_text(encoding="utf-8"))
    definition = next(n.value for n in tree.body if isinstance(n, ast.Assign)
                      and any(isinstance(t, ast.Name) and t.id == "MODELS" for t in n.targets))
    original = {key.value: ast.literal_eval(value) for key, value in zip(definition.keys, definition.values)
                if isinstance(key, ast.Constant) and key.value in models}
    report = {}
    for key, cfg in models.items():
        if key not in original: raise ValueError("model absent from authoritative backend: " + key)
        differences = {field: dict(backend=original[key].get(field), rerun=cfg.get(field))
                       for field in original[key].keys() | cfg.keys()
                       if original[key].get(field) != cfg.get(field)}
        allowed = {"max_tokens", "num_ctx", "max_input_tokens"} if cfg["provider"] == "vllm" else set()
        if differences.keys() - allowed:
            raise ValueError("model definition differs from authoritative backend: " + key + " " + str(differences))
        report[key] = dict(serving_overrides=differences, original_model_settings_preserved=True)
    return report


def prepare(args):
    from decomplite.humaneval import verify
    from decomplite.hidden_cases.common import sha
    root = args.run_root
    root.mkdir(parents=True, exist_ok=True)
    identity = dict(protocol="both-datasets-vllm64k-nova-original-hidden20-v2", backend=str(args.backend_root),
                    original_humaneval=str(args.humaneval_suite),
                    vllm=dict(input_tokens=32768, output_tokens=32768, context=65536),
                    nova=dict(context=16384, output_tokens=2048, original_runtime=True),
                    exebench=500, humaneval=161, hidden_cases=20,
                    models_sha256=sha((ROOT / "models_rerun.yaml").read_bytes()))
    if (root / "plan.json").exists() and json.loads((root / "plan.json").read_text(encoding="utf-8")) != identity:
        raise ValueError("run identity changed; choose a new --run-root")
    dump(root / "model_settings_audit.json", verify_model_settings(args.backend_root))
    target = root / "data/humaneval"
    stage_frozen_humaneval(args.humaneval_suite, target, root / "humaneval_byte_restoration.json")
    verify(target)
    original = __import__("yaml").safe_load((ROOT / "benchmark_humaneval.yaml").read_text(encoding="utf-8"))
    repos = original["repos"]
    for repo in repos: repo["path"] = str(target / "data/repos/c" / repo["name"])
    make_config("humaneval", root, repos, target / "selection.json")
    launchers(args.backend_root, root)
    dump(root / "plan.json", identity)
    print("Prepared", root)


def stage_frozen_humaneval(source, destination, report):
    """Restore exact frozen bytes in a private copy, only when their hashes prove it.

    Git's Windows text checkout can introduce CRLF. No hash is rewritten, and
    normalization is accepted ONLY if it recovers the already-recorded SHA256.
    """
    from decomplite.hidden_cases.common import sha
    suite = json.loads((source / "suite.json").read_text(encoding="utf-8"))
    restored = []
    for relative, expected in suite["files"].items():
        original = (source / relative).resolve()
        target = (destination / relative).resolve()
        if not original.is_relative_to(source.resolve()) or not target.is_relative_to(destination.resolve()):
            raise ValueError("unsafe staged HumanEval path")
        raw = original.read_bytes()
        if sha(raw) != expected:
            recovered = raw.replace(b"\r\n", b"\n")
            if sha(recovered) != expected:
                raise ValueError("HumanEval input differs from frozen bytes: " + relative)
            restored.append(dict(file=relative, checkout_sha256=sha(raw), frozen_sha256=expected,
                                 operation="CRLF_to_LF_recovers_exact_frozen_hash"))
            raw = recovered
        target.parent.mkdir(parents=True, exist_ok=True)
        if target.exists() and sha(target.read_bytes()) != expected:
            raise ValueError("private HumanEval copy changed: " + relative)
        if not target.exists(): target.write_bytes(raw)
    (destination / "suite.json").write_bytes((source / "suite.json").read_bytes())
    dump(report, dict(source_unchanged=True, restored_files=restored))


def exebench_suite(root, manifest, chosen):
    from decomplite.hidden_cases.common import sha
    from decomplite.method_worker import digest
    suite = root / "data/exebench_worker"
    repos = []
    for split in ("test_real", "valid_real"):
        repo = "exebench_" + split
        destination = root / "datasets" / repo
        destination.mkdir(parents=True, exist_ok=True)
        names = []
        for (sample, row, record), _ in chosen:
            if row["split"] != split: continue
            names.append(sample.name)
            for path in (sample.source_path, sample.test_path, sample.io_path):
                shutil.copy2(path, destination / path.name)
            # Keep per-sample link flags in a JSONL adapter instead of changing source.
        rows = []
        for (sample, row, record), _ in chosen:
            if row["split"] != split: continue
            rows.append(dict(name=sample.name, function=sample.function,
                source=sample.source_path.read_bytes().decode("utf-8"), test=sample.test_path.read_bytes().decode("utf-8"), test_ext="cpp",
                io=json.loads(sample.io_path.read_text(encoding="utf-8")), cflags=[*sample.cflags, "-I", str(destination / "_include")]))
            base = suite / "data/repos/c" / repo
            base.mkdir(parents=True, exist_ok=True)
            uid = row["function_id"]
            (base / (uid + ".c")).write_bytes(sample.source_path.read_bytes())
            (base / (uid + "_test.cpp")).write_text(record["real_exe_wrapper"])
            (base / (uid + "_io.json")).write_text(json.dumps(record["real_io_pairs"]))
            spec = record["real_iospec"]
            if isinstance(spec, str): spec = json.loads(spec)
            fields = dict(fname=row["fname"], funname=spec["funname"],
                func_head=record.get("func_head") or record["func_def"].split("{", 1)[0].strip(),
                real_deps=record["real_deps"], real_exe_wrapper=record["real_exe_wrapper"])
            dump(suite / "data" / ("exebench_author_" + split) / (uid + ".json"), fields)
        include = root / "data/exebench_selection/include"
        if not (destination / "_include").exists():
            (destination / "_include").symlink_to(include, target_is_directory=True)
        # Author oracles require the original runtime layout, without the Lite namespace wrapper.
        base = suite / "data/repos/c" / repo / "_include"
        shutil.copytree(ROOT / "tools/exebench_500/runtime", base, dirs_exist_ok=True)
        adapter = root / (repo + ".jsonl")
        adapter.write_text("\n".join(json.dumps(r) for r in rows) + "\n")
        repos.append(dict(name=repo, path=str(adapter), functions=names))
    dump(root / "selection_exebench.json", manifest)
    files = {str(p.relative_to(suite)).replace("\\", "/"): sha(p.read_bytes()) for p in suite.rglob("*") if p.is_file() and p.name != "suite.json"}
    dump(suite / "suite.json", dict(protocol="decomplite-methods-v1", dataset="exebench", selection=manifest,
        selection_sha256=digest(manifest), files=files))
    return make_config("exebench", root, repos, root / "selection_exebench.json")


def preflight(args):
    from decomplite import config
    from decomplite.benchmark import resolve
    from decomplite.rerun_data import reselect
    from decomplite.eligibility_cache import EligibilityCache
    root = args.run_root
    (root / "PREFLIGHT_COMPLETE.json").unlink(missing_ok=True)
    (root / "GENERATION_READY.json").unlink(missing_ok=True)
    prepare(args)
    cfg = replace(config.load(root / "benchmark_humaneval.yaml"), unsupported_cells_file=None)
    samples, _, _ = resolve(cfg, {})
    incidents = {}
    cache = EligibilityCache(root / "data/eligibility_cache.json", args.backend_root)
    for i, sample in enumerate(samples, 1):
        proof, reused = cache.check(sample)
        incidents[sample.name] = proof
        dump(root / "humaneval_eligibility.json", incidents)
        print(f"HumanEval preflight {i}/{len(samples)}: {sample.name} {proof['eligible']}"
              + (" (cached)" if reused else ""), flush=True)
    failed = [v for v in incidents.values() if any(i["stage"] != "nova_format" for i in v["incidents"])]
    if failed:
        stages = dict(Counter(i["stage"] for v in failed for i in v["incidents"]))
        raise ValueError(f"HumanEval eligibility failure: {len(failed)}/{len(incidents)} tasks; incidents={stages}; halted before inference. Inspect humaneval_eligibility.json; no exclusions or truncation applied.")
    from decomplite import unsupported as U
    policy = U.from_audit(samples, incidents)
    policy_path = root / "unsupported_cells.json"
    if policy_path.exists() and U.load(policy_path) != policy:
        raise ValueError("unsupported NOVA cells or their evidence changed; review before proceeding")
    dump(policy_path, policy)
    entries = list(policy["cells"].values())
    with (root / "unsupported_cells.csv").open("w", newline="", encoding="utf-8") as f:
        writer = csv.DictWriter(f, fieldnames=list(entries[0]))
        writer.writeheader(); writer.writerows(entries)
    print("Retained all 161 tasks; ten NOVA cells are unsupported/not run; remaining cells stay eligible.", flush=True)
    if args.source_root is None:
        raise ValueError("ExeBench reselection requires --source-root pointing to exebench_metrics")
    frozen_path = root / "selection_exebench.json"
    frozen = json.loads(frozen_path.read_text(encoding="utf-8")) if frozen_path.exists() else None
    manifest, chosen = reselect(args.source_root, root / "data/exebench_selection", args.backend_root,
                                cache=cache, frozen=frozen)
    exebench_suite(root, manifest, chosen)
    dump(root / "GENERATION_READY.json", readiness_identity(root, args.backend_root))
    if getattr(args, "defer_hidden", False):
        print("Generation eligibility passed. Hidden suites deferred; use --defer-hidden for smoke and run.", flush=True)
        return
    from decomplite.hidden_all20 import generate
    generate([root / "benchmark_exebench.yaml", root / "benchmark_humaneval.yaml"], root / "hidden20",
             budget=args.generation_budget, max_candidates=args.max_candidates)
    dump(root / "PREFLIGHT_COMPLETE.json", readiness_identity(root, args.backend_root))


def readiness_identity(root, backend):
    from decomplite.hidden_cases.common import fingerprint, sha, sample_id
    from decomplite.hidden_all20 import selections
    from decomplite.method_worker import verify_suite
    verify_suite(root / "data/humaneval")
    verify_suite(root / "data/exebench_worker")
    samples, _ = selections([root / "benchmark_exebench.yaml", root / "benchmark_humaneval.yaml"])
    files = list((ROOT / "decomplite").rglob("*.py")) + [ROOT / "models_rerun.yaml", ROOT / "decomplite/unsafe_references.json"]
    files += list((backend / "decompbench").rglob("*.py")) + list((backend / "decompbench/prompts").glob("*.txt"))
    files += [p for p in (backend / "docker_setup/models").rglob("*")
              if p.is_file() and (p.suffix in (".sh", ".lock", ".txt") or p.name.startswith("Dockerfile"))]
    files += [root / name for name in ("benchmark_exebench.yaml", "benchmark_humaneval.yaml", "run_vllm.sh", "run_nova.sh", "vllm040_entry.py", "decomplite_position_cache.py")]
    files += [root / "unsupported_cells.json"]
    files += list((root / "nova_vendor").rglob("*.py"))
    return dict(sources={k: fingerprint(v) for k, v in samples.items()},
                files={str(p): sha(p.read_bytes()) for p in files if "__pycache__" not in p.parts})


@contextmanager
def service(command, log, env):
    with log.open("a", encoding="utf-8") as f:
        proc = subprocess.Popen(command, stdout=f, stderr=subprocess.STDOUT, env=env, cwd=ROOT)
        try:
            yield proc
        finally:
            proc.terminate()
            try: proc.wait(timeout=30)
            except subprocess.TimeoutExpired:
                proc.kill(); proc.wait()


def wait_http(url, proc):
    import requests
    for _ in range(180):
        if proc.poll() is not None: raise ValueError("service exited; inspect its log")
        try:
            response = requests.get(url, timeout=2)
            if response.ok: return response.json()
        except requests.RequestException: pass
        time.sleep(1)
    raise ValueError("service startup timeout")


def checked_configs(args):
    root = args.run_root
    if (root / "final_hidden/EXPOSED.json").exists():
        raise ValueError("hidden results were exposed; no further generation in this run; use evaluate only or a new run root")
    deferred = getattr(args, "defer_hidden", False)
    proof = root / ("GENERATION_READY.json" if deferred else "PREFLIGHT_COMPLETE.json")
    if not proof.exists():
        raise ValueError("complete preflight first; no model will be called")
    if json.loads(proof.read_text(encoding="utf-8")) != readiness_identity(root, args.backend_root):
        raise ValueError("code, model configuration, sources, or tests changed since preflight; re-run preflight")
    from decomplite.hidden_all20 import verify
    configs = [root / "benchmark_exebench.yaml", root / "benchmark_humaneval.yaml"]
    if not deferred:
        verify(configs, root / "hidden20")
    return configs


def execution_env(args):
    root = args.run_root
    env = dict(os.environ, PYTHONPATH=str(ROOT) + os.pathsep + str(args.backend_root) + os.pathsep + os.environ.get("PYTHONPATH", ""),
        DECOMPLITE_BACKEND_ROOT=str(args.backend_root), DECOMPLITE_RERUN="1",
        DECOMPLITE_METHOD_ENDPOINTS_FILE=str(root / "vllm.env"), VLLM_GPU="3", VLLM_TP="1",
        DECOMPLITE_CONTAINER_PREFIX=args.prefix,
        CONTAINER_PREFIX=args.prefix, NOVA_GPU="3", NOVA_PORT="11436",
        NOVA_WARMUP="1", NOVA_WARMUP_WAIT="1",
        NOVA_SERVER_URL="http://127.0.0.1:11436", FIDELITY_EMBED_BASE="http://127.0.0.1:11435/v1",
        FIDELITY_EMBED_MODEL="qwen3-embedding:8b")
    env["PYTHONUNBUFFERED"] = "1"
    env["DECOMPLITE_TRACE_DIR"] = str(root / "agent_traces")
    env.update(DECOMPLITE_SK2_MODE=args.sk2_mode, DECOMPLITE_SK2_LAUNCHER=str(root / "run_vllm.sh"))
    env.update(VLLM_READ_TIMEOUT="7200", DEGPT_TIMEOUT_S="7200", FIDELITYGPT_TIMEOUT_S="7200")
    return env


@contextmanager
def managed_session(prefix):
    from decomplite.rerun_host import stop_managed
    stop_managed(prefix)
    try:
        yield
    finally:
        stop_managed(prefix)


def execute_runtime(args, configs, control, *, suite_parent=None, force=False):
    """Runtime errors affect their cells/stage, not later independent work."""
    from decomplite import benchmark as bench
    root = args.run_root
    parent = suite_parent or root
    with control.service([sys.executable, "-m", "decomplite.token_policy", "--exports", str(root / "vllm.env"),
            "--audit", str(root / "token_calls.jsonl")], root / "gateway.log", "http://127.0.0.1:11901/health",
            "gateway", service, wait_http) as gateway:
        for cfg in configs:
            dataset = "humaneval" if "humaneval" in cfg.stem else "exebench"
            cells = control.cells(cfg)
            def selected(pipeline): return control.cells(cfg, pipeline)
            def lite(phase, pipeline=None, extra=()):
                affected = selected(pipeline) if pipeline else cells
                if not affected: return True
                parts = [sys.executable, "-m", "decomplite", "benchmark", "--config", cfg,
                         "--phase", phase, "--workers", args.workers]
                if pipeline: parts += ["--filter-pipeline", pipeline]
                if force and phase == "decompile": parts += ["--force"]
                return control.command(dataset + "_" + phase + "_" + (pipeline or "all"), [*parts, *extra], affected)
            for cell in cells:
                if cell.unsupported:
                    control.attempt("unsupported_marker", lambda c=cell: bench.decompile_cell(
                        control.catalog[cfg][0], c, force=False), [cell])
            lite("build")
            suite = parent / ("data/exebench_worker" if dataset == "exebench" else "data/humaneval")
            with control.service([sys.executable, "-m", "decomplite.method_server", "--suite-root", str(suite),
                    "--workers", str(args.workers), "--no-dotenv"], root / (dataset + "_worker.log"),
                    "http://127.0.0.1:11900/health", dataset + "_worker", service, wait_http, cells) as worker:
                def generation(target, pipeline):
                    affected = [c for c in selected(pipeline) if not c.unsupported]
                    if not affected or not worker: return
                    if not gateway:
                        control.record(dataset + "_gateway_unavailable", RuntimeError("gateway unavailable"), affected)
                        return
                    if target and not control.command(dataset + "_launch_" + target,
                            ["bash", root / "run_vllm.sh", "switch", target], affected): return
                    lite("decompile", pipeline)
                generation("llm4decompile_ghidra", "llm4decompile_ghidra")
                gemma = [c for c in cells if c.pipeline.name in ("degpt", "fidelitygpt", "agent4decompile_author_xarch")]
                embed = args.prefix + "-ollama-embed-gpu3"
                if worker and gateway and gemma:
                    fidelity = selected("fidelitygpt")
                    embedding = bool(fidelity) and control.command(dataset + "_embedding", [sys.executable, ROOT / "scripts/method_gpu.py",
                        "embedding", "--prefix", args.prefix, "--gpu", 3], fidelity)
                    if embedding:
                        embedding = control.command(dataset + "_embedding_pull",
                            ["docker", "exec", embed, "ollama", "pull", "qwen3-embedding:8b"], selected("fidelitygpt"))
                    if control.command(dataset + "_launch_gemma", ["bash", root / "run_vllm.sh", "switch", "gemma4"], gemma):
                        lite("decompile", "degpt")
                        if embedding and selected("fidelitygpt"):
                            first = selected("fidelitygpt")[0]
                            lite("decompile", "fidelitygpt", ["--filter-fn", first.sample.name,
                                 "--filter-opt", first.opt, "--workers", "1"])
                            lite("decompile", "fidelitygpt")
                        lite("decompile", "agent4decompile_author_xarch")
                    if fidelity: control.command(dataset + "_stop_embedding", ["docker", "stop", embed])
                elif gemma and worker:
                    control.record(dataset + "_gemma_unavailable", RuntimeError("gateway unavailable"), gemma)
                for target, pipeline in ((None, "sk2decompile"), ("llm4decompile_asm", "llm4decompile_asm"),
                                         ("sccdec", "sccdec_author_xarch")):
                    generation(target, pipeline)
                control.command(dataset + "_stop_vllm", ["bash", root / "run_vllm.sh", "down", "all"])
                nova = [c for c in selected("nova") if not c.unsupported]
                if worker and nova and control.command(dataset + "_launch_nova", ["bash", root / "run_nova.sh"], nova):
                    lite("decompile", "nova")
                if nova: control.command(dataset + "_stop_nova", ["docker", "stop", args.prefix + "-nova-server"])
            lite("eval")


def run(args):
    from decomplite.rerun_host import gpu_identity, host_check
    root = args.run_root
    configs = checked_configs(args)
    host_check(args)
    marker = root / "GPU_SMOKE_COMPLETE.json"
    expected = dict(gpu=gpu_identity(), identity=readiness_identity(root, args.backend_root),
                    placement=dict(prefix=args.prefix, sk2_mode=args.sk2_mode))
    if not marker.exists() or json.loads(marker.read_text(encoding="utf-8")) != expected:
        raise ValueError("complete the smoke action on GPU 3 with the current code/configuration first")
    from decomplite.rerun_host import validate_smoked_images
    validate_smoked_images(root / "gpu_smoke.json")
    for port in (11900, 11901):
        with socket.socket() as check:
            check.bind(("127.0.0.1", port))  # refuse unrelated services; never kill them
    env = execution_env(args)
    from decomplite.run_control import RunControl
    control = RunControl(args, env)
    with managed_session(args.prefix):
        execute_runtime(args, configs, control)
    deferred = getattr(args, "defer_hidden", False)
    if deferred:
        dump(root / "HIDDEN_EVALUATION_PENDING.json", dict(status="pending", maximum_assertions_per_cell=20,
             count_policy="20_except_proven_finite_domains",
             configs=list(map(str, configs)), incidents=str(root / "hidden20/incidents.json")))
        print("Decompilation and original-test evaluation concluded; final hidden evaluation remains pending.", flush=True)
    else:
        from decomplite.hidden_all20 import evaluate
        control.attempt("final_hidden", lambda: evaluate(configs, root / "hidden20", root / "final_hidden"))
    control.finish(configs, hidden_evaluation_pending=deferred)


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("action", choices=["prepare", "host-check", "preflight", "smoke", "run", "prepare-hidden", "evaluate", "retry", "diagnose-sk2", "collect-evidence"])
    p.add_argument("--run-root", type=Path, required=True)
    p.add_argument("--backend-root", type=Path, required=True)
    p.add_argument("--source-root", type=Path)
    p.add_argument("--humaneval-suite", type=Path, default=ROOT / "data/humaneval")
    p.add_argument("--gpu", type=int, choices=[3], default=3)
    p.add_argument("--prefix", default="hazim")
    p.add_argument("--workers", type=int, default=4)
    p.add_argument("--sk2-mode", choices=["swap"], default="swap")
    p.add_argument("--generation-budget", type=float, default=300)
    p.add_argument("--max-candidates", type=int, default=4096)
    p.add_argument("--defer-hidden", action="store_true",
                   help="preflight/smoke/run/retry: require generation eligibility but defer hidden-suite preparation and final scoring")
    p.add_argument("--retry-scope", choices=["all", "unsupported", "errors"], default="all")
    p.add_argument("--retry-cell", action="append", default=[], help="exact key(s) from retry_queue.json")
    p.add_argument("--retry-pipeline", action="append", default=[], help="restrict follow-up to named pipeline(s)")
    p.add_argument("--retry-id", help="new follow-up directory name; defaults to a timestamp")
    p.add_argument("--error-artifact", type=Path, help="diagnose-sk2: one archived model_request metadata.json")
    p.add_argument("--allow-cancelled-run", action="store_true",
                   help="diagnose-sk2/prepare-hidden: explicitly confirm the main run was cancelled; idle GPU/port checks still apply")
    a = p.parse_args()
    if a.allow_cancelled_run and a.action not in ("diagnose-sk2", "prepare-hidden"):
        p.error("--allow-cancelled-run applies only to diagnose-sk2 and prepare-hidden")
    for name in ("run_root", "backend_root", "source_root", "humaneval_suite", "error_artifact"):
        value = getattr(a, name)
        if value is not None: setattr(a, name, value.expanduser().resolve())
    if a.run_root == ROOT or a.run_root == a.backend_root or a.run_root == a.humaneval_suite:
        p.error("run-root must be a separate experiment directory")
    if a.action == "retry":
        import re
        tag = a.retry_id or str(time.time_ns())
        if not re.fullmatch(r"[A-Za-z0-9][A-Za-z0-9_.-]*", tag): p.error("invalid retry-id")
        a.parent_run_root = a.run_root
        a.run_root = a.parent_run_root / "retries" / tag
    os.environ["DECOMPLITE_RUN_ROOT"] = str(a.run_root)
    os.environ["DECOMPLITE_RERUN"] = "1"
    sys.path.insert(0, str(a.backend_root))
    # CPU tokenizer downloads need the same gated-model credentials as the
    # launcher. Read only authentication keys; never import GPU/prefix pins.
    credentials = a.backend_root / "docker_setup/models/open_source_vllm_setup/.env"
    if credentials.is_file():
        from dotenv import dotenv_values
        values = dotenv_values(credentials)
        for key in ("HF_TOKEN", "HUGGING_FACE_HUB_TOKEN", "VLLM_API_KEY"):
            if values.get(key) and not os.environ.get(key): os.environ[key] = values[key]
    if not os.environ.get("HF_TOKEN") and os.environ.get("HUGGING_FACE_HUB_TOKEN"):
        os.environ["HF_TOKEN"] = os.environ["HUGGING_FACE_HUB_TOKEN"]
    from decomplite.token_policy import OUTPUT
    for key in ("A4D_AUTHOR_MAX_TOKENS", "DEGPT_MAX_TOKENS", "FIDELITYGPT_MAX_TOKENS"):
        os.environ[key] = str(OUTPUT)
    try:
        if a.action == "collect-evidence":
            from decomplite.collect_evidence import collect
            collect(a.run_root)
        elif a.action == "diagnose-sk2":
            from decomplite.sk2_diagnostic import run as diagnose
            diagnose(a)
        elif a.action == "retry":
            from decomplite.retry import run as retry
            retry(a)
        elif a.action == "prepare-hidden":
            if a.allow_cancelled_run:
                from decomplite.sk2_diagnostic import idle_gpu
                idle_gpu(a)
            elif not (a.run_root / "RUN_COMPLETE.json").is_file():
                raise ValueError("the main run must conclude before preparing follow-up hidden suites")
            if (a.run_root / "final_hidden/answers_frozen.json").exists():
                raise ValueError("answers/tests already frozen for final scoring; use the existing suites")
            from decomplite.hidden_all20 import generate
            generate([a.run_root / ("benchmark_" + key + ".yaml") for key in ("exebench", "humaneval")],
                     a.run_root / "hidden20", budget=a.generation_budget, max_candidates=a.max_candidates)
        elif a.action == "evaluate":
            from decomplite.hidden_all20 import evaluate
            evaluate([a.run_root / ("benchmark_" + key + ".yaml") for key in ("exebench", "humaneval")],
                     a.run_root / "hidden20", a.run_root / "final_hidden")
        elif a.action in ("host-check", "smoke"):
            from decomplite import rerun_host
            getattr(rerun_host, a.action.replace("-", "_"))(a)
        else:
            globals()[a.action](a)
    except (ValueError, OSError, subprocess.CalledProcessError) as exc:
        p.exit(2, "halted: " + str(exc) + "\n")


if __name__ == "__main__":
    main()
