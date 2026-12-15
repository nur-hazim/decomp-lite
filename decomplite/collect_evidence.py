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
        repositories.update({repo.name: repo for repo in cfg.repos})
    include_roots = set()
    records, collected = {}, set()
    for key in sorted(incidents):
        repo, function = key.split("/", 1)
        if repo not in repositories:
            missing.append("configuration repository: " + key); continue
        selection = repositories[repo]
        from decomplite.datasets import _locate
        try: source = _locate(selection)
        except OSError as error:
            missing.append(str(error)); continue
        prefix = "references/" + repo + "/"
        if source.is_file():
            if source.suffix == ".py":
                missing.append("reference collection does not execute dataset adapters: " + str(source)); continue
            if source not in records:
                rows = {}
                try:
                    with source.open(encoding="utf-8") as stream:
                        for number, line in enumerate(stream, 1):
                            if not line.strip(): continue
                            row = json.loads(line)
                            if not isinstance(row, dict) or not isinstance(row.get("name"), str):
                                raise ValueError(f"line {number}: expected a named dataset record")
                            name = row.get("name")
                            if name in rows:
                                rows[name] = None  # Refuse ambiguous duplicate records.
                            else:
                                rows[name] = (number, row)
                except (OSError, UnicodeError, ValueError) as error:
                    missing.append(f"cannot read dataset records {source}: {error}")
                records[source] = rows
            entry = records[source].get(function)
            if entry is None:
                missing.append(f"{source}: missing or duplicate record named {function}"); continue
            number, row = entry
            if not isinstance(row.get("source"), str):
                missing.append(f"{source}:{number}: missing source for {function}"); continue
            # Package the authoritative embedded bytes directly. Calling the
            # dataset loader here would rewrite the parent's materialized cache.
            files[prefix + function + ".c"] = row["source"].encode("utf-8")
            collected.add(key)
            files[prefix + function + ".record.json"] = json.dumps(dict(
                dataset=str(source), line=number, record=row), indent=2).encode("utf-8")
            extension = row.get("test_ext") or "c"
            if row.get("test") and extension in ("c", "cpp"):
                files[prefix + function + "_test." + extension] = row["test"].encode("utf-8")
            else:
                missing.append(f"{source}:{number}: missing or unsupported test driver for {function}")
            if row.get("io") is not None:
                files[prefix + function + "_io.json"] = json.dumps(row["io"]).encode("utf-8")
            elif repo.startswith("exebench_"):
                missing.append(f"{source}:{number}: missing original I/O pairs for {function}")
            flags = [*getattr(selection, "cflags", ()), *(row.get("cflags") or [])]
            for i, flag in enumerate(flags):
                include = (flags[i+1] if flag in ("-I", "-iquote", "-isystem") and i+1 < len(flags)
                           else flag[2:] if flag.startswith("-I") and len(flag) > 2 else None)
                if include:
                    folder = Path(include)
                    if folder.is_absolute() and folder.name == "_include":
                        if folder.is_dir(): include_roots.add((repo, folder))
                        else: missing.append("referenced include directory: " + str(folder))
            continue
        add(source / (function + ".c"), prefix + function + ".c")
        if (source / (function + ".c")).is_file(): collected.add(key)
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
                    hidden_incidents=len(incidents), references_collected=len(collected),
                    files=sorted(files), missing=missing,
                    scope="reference sources, pending hidden-suite evidence and runtime logs; no inference")
    with tarfile.open(output, "x:gz", dereference=True) as archive:
        for relative, path in sorted(files.items()):
            if isinstance(path, bytes):
                entry = tarfile.TarInfo(relative); entry.size = len(path)
                archive.addfile(entry, io.BytesIO(path))
            else:
                archive.add(path, arcname=relative, recursive=False)
        raw = json.dumps(manifest, indent=2).encode()
        entry = tarfile.TarInfo("collection_manifest.json"); entry.size = len(raw)
        archive.addfile(entry, io.BytesIO(raw))
    print("Supplemental evidence:", output)
    print(f"Reference sources collected: {len(collected)}/{len(incidents)}")
    if missing: print("Missing reference files:", json.dumps(missing))
    return output
