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


def prior_gateway_engines(snapshot):
    """Recognize the exact pre-fix audit fingerprint without repeating audits.

    These patches change serving, counters and failure evidence. Reconstruct the old
    fingerprint while retaining every current input, tokenizer, tool and audit
    dependency. Unknown changes therefore cannot match an earlier proof.
    """
    from decomplite import token_policy as T
    if ((T.INPUT, T.OUTPUT, T.CONTEXT) != (32768, 32768, 65536) or
            sha(inspect.getsource(T.count_tokens).encode()) !=
            "04a2bee2fe31445720c8cda207c14d9d47767642baef0881ef27e6a48a196328"):
        return set()
    from decomplite import evaluate
    from decomplite.hidden_cases import common
    reviewed = {Path(evaluate.__file__): "fc9ee7c2c4dac361dbdd00d9ec08c4cb587f3c53d6dcfce9f8826a6144fa777f",
                Path(common.__file__): "a1b9a41ad3a05e0797958af8e06a5971fa578fa92d4d262f0785acaa41858442"}
    if any(sha(p.read_bytes().replace(b"\r\n", b"\n")) != digest for p, digest in reviewed.items()):
        return set()
    paths = [str(config.ROOT / "decomplite" / name) for name in ("token_policy.py", "eligibility_cache.py")]
    if not set(paths) <= snapshot.get("files", {}).keys():
        return set()
    # These exact revisions have identical CPU counting and eligibility rules.
    # Only HTTP serving/error handling and this migration code changed. Every
    # other dependency, tokenizer, source and cached artifact must still match.
    revisions = (
        ("8493a6b064d5f1206694298d55e7f5c2d9f94cd973ee690b55b727bf0f4b99c7",
         "724710f789d548bb4843b3182c66c03a7b33a68ed6e19fbad5bcbc24d2a00b7e"),
        ("75bed0ccf5f9ced93ef7611d0757ac5629d303b2e7311a13f40499955b3daed5",
         "f6d765344658308a57de969a96b34d378307b31433f019901dd87fbdfe43f3e1"),
        ("312746320bc85d60ce676a2da28790f4308444b6bfed85123c7259d475e91de0",
         "fc56ec3b4eea2d1716137a2e48d089906b3c55b4fc0a69b78e94ef97faf582f0"),
    )
    old_evaluate = {
        str(config.ROOT / "decomplite/evaluate.py"): "220f775d985e267c24ddc1b73020d8d11813031ba7a5b0d109b6f4ef3d3471c8",
        str(config.ROOT / "decomplite/hidden_cases/common.py"): "7ba0936b162f8a8f01e3423c0a21b0d7b0dd14ca30060011947e51715f1b7f78",
    }
    old_evaluate = {k: v for k, v in old_evaluate.items() if k in snapshot["files"]}
    # evaluate.py now also retains per-I/O execution counts. Reference verdicts,
    # compiler flags, comparison rules and original inputs remain identical.
    return {sha(json.dumps(dict(snapshot, files=dict(snapshot["files"], **old_files, **dict(zip(paths, hashes)))),
                           sort_keys=True).encode()) for hashes in revisions
            for old_files in ({}, old_evaluate)}


class EligibilityCache:
    def __init__(self, path, backend):
        self.path, self.backend = path, backend
        self.records = json.loads(path.read_text(encoding="utf-8")) if path.exists() else {}
        self._engine = None
        self._prior_engines = set()

    def check(self, sample):
        from decomplite import rerun_data as D
        from decomplite.reference_policy import lookup, audit
        exception = lookup(sample)
        if exception:
            return audit(exception), False
        if self._engine is None:
            snapshot = context(self.backend)
            self._engine = sha(json.dumps(snapshot, sort_keys=True).encode())
            self._prior_engines = prior_gateway_engines(snapshot)
        # ExeBench has multiple source records with the same fname. Their audit
        # identities must remain separate even though build caches share names.
        key = sample.repo + "/" + sample.name + "|" + str(sample.source_path.resolve())
        identity = dict(engine=self._engine, sample=fingerprint(sample), function=sample.function)
        saved = self.records.get(key)
        compatible = saved and (saved["identity"]["engine"] == self._engine or
                                saved["identity"]["engine"] in self._prior_engines)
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
