"""Frozen suite identities and bounded native execution."""
from __future__ import annotations

import hashlib
import json
import math
import os
from pathlib import Path
import signal
import subprocess
import tempfile

from . import CASES, PROTOCOL


def canonical(value):
    return json.dumps(value, sort_keys=True, separators=(",", ":"), ensure_ascii=True,
                      allow_nan=False)


def sha(value: bytes):
    return hashlib.sha256(value).hexdigest()


def sample_id(sample):
    return sample.repo + "/" + sample.name


def fingerprint(sample):
    """Bind a suite to the full original context, tests, and repair inputs."""
    paths = [sample.source_path, sample.test_path, sample.io_path]
    data = {str(i): sha(p.read_bytes()) if p else None for i, p in enumerate(paths)}
    data["cflags"] = list(sample.cflags)
    return sha(canonical(data).encode())


def case_seed(sample, seed):
    return int(sha((str(seed) + ":" + sample_id(sample)).encode())[:16], 16)


def run(command, cwd, timeout=3, *, sanitized=False):
    """Each case gets a fresh process group; a timeout kills its descendants."""
    env = dict(os.environ, ASAN_OPTIONS="detect_leaks=0:abort_on_error=1",
               UBSAN_OPTIONS="halt_on_error=1:print_stacktrace=0")
    env.pop("LD_PRELOAD", None)
    try:
        with tempfile.TemporaryFile() as out, tempfile.TemporaryFile() as err, subprocess.Popen(
                list(map(str, command)), cwd=cwd, env=env, stdout=out, stderr=err,
                start_new_session=(os.name == "posix")) as proc:
            if sys_platform_linux():
                import resource
                try:
                    resource.prlimit(proc.pid, resource.RLIMIT_FSIZE, (8*1024*1024, 8*1024*1024))
                    resource.prlimit(proc.pid, resource.RLIMIT_CORE, (0, 0))
                except ProcessLookupError:
                    pass
            try:
                proc.wait(timeout=timeout)
            except subprocess.TimeoutExpired:
                if os.name == "posix":
                    try:
                        os.killpg(proc.pid, signal.SIGKILL)
                    except ProcessLookupError:
                        pass
                else:
                    proc.kill()
                proc.wait()
                return None, "timeout"
            out.seek(0); err.seek(0)
            stdout, stderr = out.read(4*1024*1024+1), err.read(4*1024*1024+1)
        if len(stdout) > 4 * 1024 * 1024 or len(stderr) > 4 * 1024 * 1024:
            return None, "output_limit"
        if proc.returncode:
            return None, "exit:" + str(proc.returncode)
        if any(s in stderr for s in (b"AddressSanitizer", b"runtime error:", b"UndefinedBehaviorSanitizer")):
            return None, "sanitizer"
        return stdout, "ok"
    except OSError as exc:
        return None, "execution:" + str(exc)


def sys_platform_linux():
    import sys
    return sys.platform.startswith("linux")


def decode_output(data):
    def reject(value):
        raise ValueError("non-finite JSON value: " + value)
    return json.loads(data, parse_constant=reject)


def finite(value):
    if isinstance(value, float):
        return math.isfinite(value)
    if isinstance(value, list):
        return all(finite(x) for x in value)
    if isinstance(value, dict):
        return all(finite(x) for x in value.values())
    return True


def compile_c(command, cwd, *, timeout=180):
    result = subprocess.run(list(map(str, command)), cwd=cwd, capture_output=True,
                            text=True, timeout=timeout)
    if result.returncode:
        raise ValueError("reference/driver compile failed: " + result.stderr[-3000:])


def publish(path: Path, sample, cases, exclusions, provenance, *, n_cases=CASES):
    """Write exactly 90 distinct cases, or refuse publication. No force overwrite."""
    keys = [canonical(c["input"]) for c in cases]
    if len(cases) != n_cases or len(set(keys)) != n_cases:
        raise ValueError(f"a published suite must contain exactly {n_cases} distinct inputs")
    if set(keys) & set(exclusions):
        raise ValueError("hidden inputs overlap the repair suite")
    payload = dict(protocol=PROTOCOL, sample=sample_id(sample), reference=fingerprint(sample),
                   repair_input_sha256=sha(canonical(sorted(exclusions)).encode()),
                   n_cases=n_cases, provenance=provenance, cases=cases)
    if path.exists():
        previous = json.loads(path.read_text(encoding="utf-8"))
        if previous != payload:
            raise ValueError(f"refusing to replace frozen suite {path}; use a new suite directory")
        return sha(canonical(previous).encode())
    path.parent.mkdir(parents=True, exist_ok=True)
    from decomplite.build import write_atomic
    write_atomic(path, json.dumps(payload, indent=2, ensure_ascii=True, allow_nan=False) + "\n")
    return sha(canonical(payload).encode())


def load_suite(path, sample, expected_sha=None, *, n_cases=CASES):
    suite = json.loads(Path(path).read_text(encoding="utf-8"))
    if suite.get("protocol") != PROTOCOL or suite.get("sample") != sample_id(sample):
        raise ValueError("suite identity/protocol mismatch")
    if suite.get("reference") != fingerprint(sample):
        raise ValueError("source, original tests or repair inputs changed after suite generation")
    cases = suite.get("cases", [])
    keys = [canonical(c["input"]) for c in cases]
    if suite.get("n_cases") != n_cases or len(cases) != n_cases or len(set(keys)) != n_cases:
        raise ValueError(f"suite must have exactly {n_cases} distinct cases")
    if not all("output" in c and finite(c) for c in cases):
        raise ValueError("missing or non-finite expected output")
    actual = sha(canonical(suite).encode())
    if expected_sha is not None and actual != expected_sha:
        raise ValueError("suite payload does not match its frozen manifest")
    return suite, actual
