"""Vendor logs must never target the read-only authoritative backend mount."""
import json
from pathlib import Path
import subprocess
import sys
from types import SimpleNamespace

import pytest

from decomplite import method_worker as W


def test_unchanged_vendor_logger_writes_only_to_private_runtime(tmp_path):
    source = tmp_path / "backend/degpt_vendor"
    source.mkdir(parents=True)
    # Exercise a real import-time FileHandler in a separate interpreter.
    (source / "__init__.py").write_text("")
    (source / "util.py").write_text('import logging\nfrom pathlib import Path\n'
        'handler = logging.FileHandler(Path(__file__).parent / "log.log", "a")\n'
        'handler.close()\n')
    (source / "_degpt_runner.py").write_text('import util\nprint("logger initialized")\n')
    (source / "log.log").write_text("original log must remain unchanged")
    (source / "__pycache__").mkdir()
    (source / "__pycache__/util.pyc").write_bytes(b"old bytecode")
    before = {p: p.read_bytes() for p in source.rglob("*") if p.is_file()}
    vendor = SimpleNamespace(__file__=str(source / "__init__.py"), RUNNER=source / "_degpt_runner.py")
    private = W.prepare_degpt_runtime(tmp_path / "run", vendor)
    assert vendor.RUNNER == private / "_degpt_runner.py"
    assert (private / "log.log").read_text() == ""
    assert not (private / "__pycache__").exists()
    assert {p: p.read_bytes() for p in before} == before
    for name in ("__init__.py", "util.py", "_degpt_runner.py"):
        assert (private / name).read_bytes() == (source / name).read_bytes()
    result = subprocess.run([sys.executable, str(vendor.RUNNER)], capture_output=True, text=True)
    assert result.returncode == 0, result.stderr
    assert "logger initialized" in result.stdout
    assert {p: p.read_bytes() for p in before} == before
    (private / "log.log").write_text("preserve worker diagnostics")
    assert W.prepare_degpt_runtime(tmp_path / "run", vendor) == private
    assert (private / "log.log").read_text() == "preserve worker diagnostics"
    hashes = json.loads((private / "source_manifest.json").read_text())
    assert "log.log" not in hashes


def test_workers_have_separate_private_vendor_copies(tmp_path, monkeypatch):
    source = tmp_path / "backend"; source.mkdir()
    (source / "_degpt_runner.py").write_text("pass\n")
    vendor = SimpleNamespace(__file__=str(source / "__init__.py"))
    monkeypatch.setattr(W.os, "getpid", lambda: 100)
    first = W.prepare_degpt_runtime(tmp_path / "run", vendor)
    monkeypatch.setattr(W.os, "getpid", lambda: 200)
    second = W.prepare_degpt_runtime(tmp_path / "run", vendor)
    assert first != second
    assert (first / "log.log").is_file() and (second / "log.log").is_file()


def test_preflight_imports_vendor_before_any_model_call(tmp_path, monkeypatch):
    calls = []
    monkeypatch.setattr(W.subprocess, "run", lambda command, **kwargs:
        calls.append(command) or SimpleNamespace(returncode=0, stderr=""))
    W._check_interpreter.cache_clear()
    W._check_interpreter("degpt", "isolated-python", str(tmp_path / "private"))
    code = calls[0][2]
    assert "import role, chat" in code and repr(str(tmp_path / "private")) in code
    assert "CCode" in code
    assert "RoleModel(" not in code
    with pytest.raises(ValueError, match="private vendor"):
        W._check_interpreter("degpt", "another-python")
