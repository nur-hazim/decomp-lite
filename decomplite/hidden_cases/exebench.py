"""ExeBench's wrapper-derived, reference-screened additional input logic."""
from __future__ import annotations

import json
import random
import shutil

from .common import compile_c, decode_output, run
from .io_sample import array_plan, correlate_strings, scalar_plan, string_plan
from .io_schema import parse_wrapper


def original_inputs(sample):
    if sample.io_path is None:
        raise ValueError("ExeBench sample has no original I/O file")
    import gzip
    opener = gzip.open if sample.io_path.suffix == ".gz" else open
    with opener(sample.io_path, "rt", encoding="utf-8") as f:
        return json.load(f)


def schema(sample):
    spec = parse_wrapper(sample.test_path.read_text(encoding="utf-8"), sample.name)
    if not spec.parsed:
        raise ValueError("unsupported ExeBench wrapper: " + spec.note)
    return spec


def candidates(sample, rng, n, length_scale=1):
    """Same typed plans, array-size correlation and NUL preservation as upstream."""
    pairs = original_inputs(sample)
    spec = schema(sample)
    observed, lengths, nul = {}, {}, {}
    for pair in pairs:
        for key, value in pair.get("input", {}).items():
            observed.setdefault(key, []).append(value)
            if isinstance(value, list):
                lengths[key] = max(lengths.get(key, 0), len(value))
                nul[key] = bool(value) and value[-1] == 0
    plans = {}
    for p in spec.params:
        if p.kind == "array":
            length = lengths.get(p.key, 16) * length_scale
            if p.inner_dim and length % p.inner_dim:
                length = (length // p.inner_dim) * p.inner_dim or p.inner_dim
            plans[p.key] = array_plan(p.ctype, length, observed.get(p.key, []), n, rng)
            if nul.get(p.key):
                for a in plans[p.key]:
                    if a:
                        a[-1] = 0
    strings = {p.key: string_plan(observed.get(p.key, []), n, rng)
               for p in spec.params if p.kind == "string"}
    correlate_strings(strings, rng)
    plans.update(strings)
    for p in spec.params:
        if p.kind == "record":
            members = {key: scalar_plan(ctype,
                [value[key] for value in observed.get(p.key, []) if isinstance(value, dict) and key in value], n, rng)
                for key, ctype in p.fields.items()}
            plans[p.key] = [{key: values[i] for key, values in members.items()} for i in range(n)]
    for p in spec.params:
        if p.kind == "scalar" and p.key not in spec.size_of:
            plans[p.key] = scalar_plan(p.ctype, observed.get(p.key, []), n, rng)
    for i in range(n):
        value = {k: v[i] for k, v in plans.items()}
        for p in spec.params:
            if p.kind == "scalar" and p.key in spec.size_of:
                length = len(value[spec.size_of[p.key]])
                value[p.key] = length if i % 3 else rng.randint(0, length)
        yield value


def build(sample, work, *, candidate=None, sanitized=False):
    from decomplite import evaluate as E, build as B
    original = sample.source_path.read_bytes()
    function = sample.function or sample.name
    if candidate is not None:
        replacement = E.rename_function(candidate, function).encode()
        span = next(((s, e) for name, s, e in E._function_defs(original) if name == function), None)
        if span is None:
            raise ValueError("cannot locate original ExeBench target")
        original = E.PREAMBLE.encode() + original[:span[0]] + replacement + original[span[1]:]
    (work / sample.source_path.name).write_bytes(original)
    shutil.copy2(sample.test_path, work / sample.test_path.name)
    include = sample.source_path.parent / "_include"
    if include.exists():
        (work / "_include").symlink_to(include.resolve(), target_is_directory=True)
    tc = B.toolchain()
    binary = work / ("reference-san.x" if sanitized else "program.x")
    flags = ["-fsanitize=address,undefined", "-fno-sanitize-recover=all", "-fno-omit-frame-pointer"] if sanitized else []
    compile_c([tc.cxx, "-fpermissive", "-O0", "-w", sample.test_path.name,
               "-I", "_include", "-I", "_include/clib", "-I", sample.source_path.parent,
               *sample.cflags, *flags, "-o", binary, "-lm"], work)
    return binary


def execute(binary, work, value, timeout):
    ip, op = work / "hidden-in.json", work / "hidden-out.json"
    ip.write_text(json.dumps(value, allow_nan=False), encoding="utf-8")
    op.unlink(missing_ok=True)
    _, status = run([binary, ip, op], work, timeout)
    if status != "ok":
        return None, status
    if not op.exists() or op.stat().st_size > 4 * 1024 * 1024:
        return None, "missing_or_oversized_output"
    try:
        return decode_output(op.read_bytes()), "ok"
    except (ValueError, UnicodeError):
        return None, "invalid_output"
