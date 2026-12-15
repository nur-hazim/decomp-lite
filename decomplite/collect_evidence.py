"""Collect missing reference/runtime evidence without accessing model services."""
from datetime import datetime, timezone
import io
import json
from pathlib import Path
import tarfile
import time


def collect(root):
    from decomplite.config import load
    root = Path(root).resolve()
    incidents_path = root / "hidden20/incidents.json"
    incidents = json.loads(incidents_path.read_text(encoding="utf-8")) if incidents_path.exists() else {}
    files, missing = {}, []

    def add(path, relative):
        path = Path(path)
        if path.is_file(): files[relative] = path
        else: missing.append(str(path))

    for name in ("RUN_COMPLETE.json", "retry_queue.json", "runtime_errors.jsonl", "plan.json",
                 "host_check.json", "gpu_smoke.json", "model_settings_audit.json", "selection_exebench.json",
                 "unsupported_cells.json", "gateway.log", "hidden20/incidents.json", "hidden20/manifest.json",
                 "HIDDEN_EVALUATION_PENDING.json", "data/exebench_worker/suite.json", "data/humaneval/suite.json",
                 "kernel_after_replay.log"):
        if (root / name).is_file(): add(root / name, "run/" + name)
    repositories = {}
    for dataset in ("exebench", "humaneval"):
        cfg_path = root / ("benchmark_" + dataset + ".yaml")
        if not cfg_path.exists(): continue
        add(cfg_path, "run/" + cfg_path.name)
        cfg = load(cfg_path)
        repositories.update({repo.name: repo.path for repo in cfg.repos})
    include_roots = set()
    for key in sorted(incidents):
        repo, function = key.split("/", 1)
        if repo not in repositories:
            missing.append("configuration repository: " + key); continue
        source = repositories[repo]
        prefix = "references/" + repo + "/"
        add(source / (function + ".c"), prefix + function + ".c")
        for suffix in ("_test.cpp", "_test.c", "_io.json", "_io.json.gz"):
            path = source / (function + suffix)
            if path.exists(): add(path, prefix + path.name)
        for suffix in ("_decl.h", "_tests.c.txt"):
            path = source / "_harness" / (function + suffix)
            if path.exists(): add(path, prefix + "_harness/" + path.name)
        if (source / "_include").is_dir(): include_roots.add((repo, source / "_include"))
    for repo, folder in include_roots:
        for path in folder.rglob("*"):
            if path.is_file(): add(path, "references/" + repo + "/_include/" + path.relative_to(folder).as_posix())
    for name in ("stage_logs", "backend_logs", "backend_failures", "hidden20/failure_evidence", "diagnostics"):
        folder = root / name
        if folder.is_dir():
            for path in folder.rglob("*"):
                if path.is_file() and path.suffix != ".gz": add(path, "run/" + path.relative_to(root).as_posix())
    output = root / ("supplemental_evidence_" + str(time.time_ns()) + ".tar.gz")
    manifest = dict(collected_utc=datetime.now(timezone.utc).isoformat(),
                    main_run_concluded=(root / "RUN_COMPLETE.json").exists(),
                    hidden_incidents=len(incidents), files=sorted(files), missing=missing,
                    scope="reference sources, pending hidden-suite evidence and runtime logs; no inference")
    with tarfile.open(output, "x:gz", dereference=True) as archive:
        for relative, path in sorted(files.items()):
            archive.add(path, arcname=relative, recursive=False)
        raw = json.dumps(manifest, indent=2).encode()
        entry = tarfile.TarInfo("collection_manifest.json"); entry.size = len(raw)
        archive.addfile(entry, io.BytesIO(raw))
    print("Supplemental evidence:", output)
    if missing: print("Missing reference files:", json.dumps(missing))
    return output
