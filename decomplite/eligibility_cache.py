"""Persist completed preflight audits without reusing stale inputs or artifacts."""
from __future__ import annotations

from dataclasses import asdict
from importlib.metadata import PackageNotFoundError, version
import inspect
import json
import os
from pathlib import Path
import subprocess
from types import SimpleNamespace

from decomplite import build as B, config, representations as R
from decomplite.hidden_cases.common import fingerprint, sha


def context(backend):
    """Audit dependencies only: changing selection order does not invalidate audits."""
    from decomplite import rerun_data as D, token_policy as T
    files = [config.ROOT / "decomplite" / name for name in (
        "build.py", "representations.py", "evaluate.py", "datasets.py",
        "humaneval_asserts.py", "token_policy.py", "hidden_cases/common.py",
        "eligibility_cache.py")]
    files += [backend / "decompbench/pipelines/nova_vendor/nova_normalize.py"]
    files += sorted((config.ROOT / "tools/exebench_500/runtime").rglob("*"))
    packages = {}
    for name in ("transformers", "tokenizers", "sentencepiece", "pyelftools", "tree-sitter", "tree-sitter-c"):
        try:
            packages[name] = version(name)
        except PackageNotFoundError:
            packages[name] = None
    tools = {name: dict(command=command, version=subprocess.run([command, "--version"], check=True,
             stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, timeout=15).stdout)
             for name, command in asdict(B.toolchain()).items()}
    tokenizers = {}
    for key in T.REPOS:
        T.count_tokens(key, {"prompt": "eligibility cache"})
        tokenizer = T._TOKENIZERS[key]
        fast_backend = getattr(tokenizer, "backend_tokenizer", None)
        sentencepiece = getattr(tokenizer, "sp_model", None)
        tokenizers[key] = sha(json.dumps(dict(vocab=tokenizer.get_vocab(),
            backend=fast_backend.to_str() if fast_backend is not None else None,
            sentencepiece=sha(sentencepiece.serialized_model_proto()) if sentencepiece is not None else None,
            special_tokens_map=tokenizer.special_tokens_map, chat_template=tokenizer.chat_template,
            init_kwargs=tokenizer.init_kwargs), sort_keys=True, default=str).encode())
    return dict(schema=1, audit=sha(inspect.getsource(D.audit).encode()),
                reference_body=sha(inspect.getsource(D.reference_body).encode()), opts=D.OPTS,
                files={str(p): sha(p.read_bytes()) for p in files if p.is_file()},
                packages=packages, tools=tools, ghidra=R.pseudoc_provenance(), tokenizers=tokenizers,
                environment={key: os.environ.get(key) for key in (
                    "CPATH", "C_INCLUDE_PATH", "CPLUS_INCLUDE_PATH", "LIBRARY_PATH", "LD_LIBRARY_PATH")})


def artifacts(sample, proof):
    """Bind the proof to every cached build and representation used by the audit."""
    from decomplite.rerun_data import OPTS
    checked = proof.get("checked", [])
    if len(checked) != len(OPTS) or {row["opt"] for row in checked} != set(OPTS):
        return None  # Interrupted/tool-error audits must be retried.
    paths = {}
    for row in checked:
        opt = row["opt"]
        meta_path = B.build_dir(sample.repo, opt) / (sample.name + ".build.json")
        meta = json.loads(meta_path.read_text(encoding="utf-8"))
        if not meta["ok"] or sha(Path(meta["stripped"]).read_bytes()) != row["binary_sha256"]:
            return None
        channel_dir = R.cache_dir(SimpleNamespace(repo=sample.repo, name=sample.name, opt=opt))
        for path in (meta_path, *(Path(meta[key]) for key in ("obj", "linked", "stripped")),
                     *(channel_dir / name for name in ("manifest.json", "asm.txt", "pseudoc.c"))):
            paths[str(path)] = sha(path.read_bytes())
    return paths


def prior_gateway_engine(snapshot):
    """Recognize the exact pre-fix audit fingerprint without repeating audits.

    This patch changes model-card/probe handling only. Reconstruct the old
    fingerprint while retaining every current input, tokenizer, tool and audit
    dependency. Unknown changes therefore cannot match an earlier proof.
    """
    from decomplite import token_policy as T
    if ((T.INPUT, T.OUTPUT, T.CONTEXT) != (32768, 32768, 65536) or
            sha(inspect.getsource(T.count_tokens).encode()) !=
            "04a2bee2fe31445720c8cda207c14d9d47767642baef0881ef27e6a48a196328"):
        return None
    old_files = {
        str(config.ROOT / "decomplite/token_policy.py"):
            "75bed0ccf5f9ced93ef7611d0757ac5629d303b2e7311a13f40499955b3daed5",
        str(config.ROOT / "decomplite/eligibility_cache.py"):
            "f6d765344658308a57de969a96b34d378307b31433f019901dd87fbdfe43f3e1",
    }
    if not old_files.keys() <= snapshot.get("files", {}).keys():
        return None
    previous = dict(snapshot, files=dict(snapshot["files"], **old_files))
    return sha(json.dumps(previous, sort_keys=True).encode())


class EligibilityCache:
    def __init__(self, path, backend):
        self.path, self.backend = path, backend
        self.records = json.loads(path.read_text(encoding="utf-8")) if path.exists() else {}
        self._engine = None
        self._prior_engine = None

    def check(self, sample):
        from decomplite import rerun_data as D
        if self._engine is None:
            snapshot = context(self.backend)
            self._engine = sha(json.dumps(snapshot, sort_keys=True).encode())
            self._prior_engine = prior_gateway_engine(snapshot)
        # ExeBench has multiple source records with the same fname. Their audit
        # identities must remain separate even though build caches share names.
        key = sample.repo + "/" + sample.name + "|" + str(sample.source_path.resolve())
        identity = dict(engine=self._engine, sample=fingerprint(sample), function=sample.function)
        saved = self.records.get(key)
        compatible = saved and (saved["identity"]["engine"] == self._engine or
                                self._prior_engine is not None and saved["identity"]["engine"] == self._prior_engine)
        if (compatible and dict(saved["identity"], engine=self._engine) == identity
                and saved.get("artifacts")):
            try:
                if all(sha(Path(p).read_bytes()) == digest for p, digest in saved["artifacts"].items()):
                    if saved["identity"] != identity:
                        saved["identity"] = identity
                        B.write_atomic(self.path, json.dumps(self.records, indent=2))
                    return saved["proof"], True
            except OSError:
                pass
        # Legacy runs have no fingerprinted audit record. Revalidate reference tests and
        # token counts once, reusing matching build/channel caches where possible.
        # Changed or damaged recorded artifacts instead require fresh derivation.
        proof = D.audit(sample, self.backend, force=saved is not None)
        try:
            bound_artifacts = artifacts(sample, proof)
        except (OSError, KeyError, ValueError):
            bound_artifacts = None
        self.records[key] = dict(identity=identity, proof=proof, artifacts=bound_artifacts)
        self.path.parent.mkdir(parents=True, exist_ok=True)
        B.write_atomic(self.path, json.dumps(self.records, indent=2))
        return proof, False
