"""Retain seven reviewed ExeBench records without executing unsafe reference tests.

The exception binds exact source, wrapper and original I/O bytes/content. Changes
require review; this is not a general exemption for reference-validation errors.
"""
import hashlib
import json
from pathlib import Path


def lookup(sample):
    policy = json.loads(Path(__file__).with_name("unsafe_references.json").read_text(encoding="utf-8"))
    entry = policy["functions"].get(sample.repo + "/" + sample.name)
    if entry is None:
        return None
    digest = lambda path: hashlib.sha256(Path(path).read_bytes().replace(b"\r\n", b"\n")).hexdigest()
    if sample.io_path is None or sample.test_path is None:
        raise ValueError("missing approved unsafe-reference evidence: " + sample.name)
    pairs = json.loads(sample.io_path.read_text(encoding="utf-8"))
    io_digest = hashlib.sha256(json.dumps(pairs, sort_keys=True, separators=(",", ":")).encode()).hexdigest()
    if (digest(sample.source_path) != entry["source_sha256"] or digest(sample.test_path) != entry["tests_sha256"]
            or io_digest != entry["io_sha256"] or len(pairs) != entry["original_assert_total"]):
        raise ValueError("approved unsafe-reference evidence changed: " + sample.repo + "/" + sample.name)
    return dict(entry, policy=policy["policy"], repo=sample.repo, function=sample.name,
                status="unsupported", execution_status="not_run", reason_code="unsafe_reference")


def audit(proof):
    # Retained in the selected matrix, not declared reference-valid.
    return dict(eligible=True, validation_status="unsupported", checked=[], incidents=[], unsupported=proof)


def hidden_entry(sample, proof):
    return dict(sample=sample.repo + "/" + sample.name, status="unsupported", n_cases=0,
                planned_cases=proof["hidden_assert_total"], unsupported=proof)
