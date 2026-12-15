"""Recover a function's IO specification from its ExeBench C++ wrapper."""
from __future__ import annotations

import re
from dataclasses import dataclass, field


@dataclass
class Param:
    key: str                     #: JSON key in the input object
    ctype: str                   #: element C type ("int", "double", "char", ...)
    kind: str                    #: "scalar" | "array" | "string" | "record"
    inner_dim: int | None = None  #: fixed 2nd dimension from a (T(*)[N]) cast
    is_output: bool = False      #: echoed back by write_output (in-out param)
    fields: dict[str, str] = field(default_factory=dict)  #: nested JSON field -> primitive type


@dataclass
class Spec:
    function: str
    params: list[Param] = field(default_factory=list)
    size_of: dict[str, str] = field(default_factory=dict)  #: scalar key -> array key
    returns: bool = False
    parsed: bool = True
    note: str = ""

    @property
    def strings(self) -> list[Param]:
        return [p for p in self.params if p.kind == "string"]

    @property
    def arrays(self) -> list[Param]:
        return [p for p in self.params if p.kind == "array"]

    @property
    def scalars(self) -> list[Param]:
        return [p for p in self.params if p.kind == "scalar"]


#: An explicit `.get<T>()` on the deserialised value.
_GET_CAST = r"(?:\s*\.\s*get\s*<[^>]*>\s*\(\s*\))?"

#: `unsigned long int x = input_json["x"];` -- the type may be several words, and
#: the declared name is not always the JSON key (arrays go through a temp).
_SCALAR = re.compile(
    r"^\s*((?:unsigned|signed|long|short|char|int|float|double|_Bool)"
    r"(?:\s+(?:unsigned|signed|long|short|char|int|float|double))*)"
    r"\s+(\w+)\s*=\s*input_json\[\"([^\"]+)\"\]" + _GET_CAST + r"\s*;", re.M)

# Struct wrappers read primitive leaves, then aggregate-initialize the original
# C record. Recover those exact JSON leaves without changing the initializer.
_RECORD_SCALAR = re.compile(
    r"^\s*((?:unsigned|signed|long|short|char|int|float|double|_Bool)"
    r"(?:\s+(?:unsigned|signed|long|short|char|int|float|double))*)"
    r"\s+\w+\s*=\s*input_json\[\"([^\"]+)\"\]\[\"([^\"]+)\"\]"
    + _GET_CAST + r"\s*;", re.M)

_ARRAY_LOOP = re.compile(
    r"for\s*\(auto&\s*elem\s*:\s*input_json\[\"([^\"]+)\"\]\s*\)\s*\{\s*"
    r"((?:unsigned|signed|long|short|char|int|float|double)"
    r"(?:\s+(?:unsigned|signed|long|short|char|int|float|double))*)"
    r"\s+\w+\s*=\s*elem" + _GET_CAST + r"\s*;", re.S)

#: Every `input_json["k"]` the wrapper actually reads. The recovered params must
#: account for ALL of them (see the completeness check in `parse_wrapper`).
_ANY_KEY = re.compile(r"input_json\[\"([^\"]+)\"\]")

#: `int(*casted_matrix)[5] = (int(*)[5])matrix;`
_CAST_2D = re.compile(r"\(\s*\w+\s*\(\s*\*\s*\)\s*\[\s*(\d+)\s*\]\s*\)\s*(\w+)\s*;")

#: `char* s1 = strdup(input_json["s1"].get<std::string>().c_str());`
#: A C-string parameter, which must be fed a JSON STRING. Missing this pattern
#: made the generator emit an int array for ex012401's `const char *s1`, and
#: nlohmann aborted on every one of 250 candidates.
_STRING_STRDUP = re.compile(
    r"=\s*strdup\s*\(\s*input_json\[\"([^\"]+)\"\]\s*\.\s*get\s*<\s*std::string")
_STRING_VEC = re.compile(r"std::string\s+(\w+)\s*=\s*input_json\[\"([^\"]+)\"\]")

_SIZE_HINTS = ("size", "len", "length", "count", "num", "n")
#: `sizeOfNums`, `numOfRows` -- the same hints with an "of" joiner.
_SIZE_AFFIXES = frozenset(_SIZE_HINTS) | {h + "of" for h in _SIZE_HINTS}


def _size_affix(scalar_key: str, array_key: str) -> bool:
    """True when `scalar_key` is `array_key` with a size word bolted on
    either end -- `numsSize`, `n_nums`, `sizeOfNums`. Both keys lowercase.
    """
    if scalar_key == array_key:
        return False
    if scalar_key.startswith(array_key):
        rest = scalar_key[len(array_key):]
    elif scalar_key.endswith(array_key):
        rest = scalar_key[:-len(array_key)]
    else:
        return False
    return rest.strip("_") in _SIZE_AFFIXES


def parse_wrapper(text: str, function: str) -> Spec:
    """Extract the input spec from one `<uid>_test.cpp`."""
    m = re.search(r"int\s+main\s*\(int\s+argc,\s*char\*\*\s*argv\)\s*\{(.*)\}\s*$",
                  text, re.S)
    body = m.group(1) if m else text
    # Only the part before the timed call constructs inputs; write_output() after
    # it tells us which parameters are echoed back.
    cut = body.find("clock_t begin")
    pre = body[:cut] if cut > 0 else body
    post = body[cut:] if cut > 0 else ""

    spec = Spec(function=function)
    seen: set[str] = set()
    record_reads = list(_RECORD_SCALAR.finditer(pre))
    records: dict[str, dict[str, str]] = {}
    for mo in record_reads:
        ctype, key, member = " ".join(mo.group(1).split()), mo.group(2), mo.group(3)
        members = records.setdefault(key, {})
        if member in members and members[member] != ctype:
            return Spec(function=function, parsed=False, note="conflicting record field types: " + key + "." + member)
        members[member] = ctype
    for key, members in records.items():
        seen.add(key)
        spec.params.append(Param(key=key, ctype="record", kind="record", fields=members))

    for mo in _ARRAY_LOOP.finditer(pre):
        key, ctype = mo.group(1), " ".join(mo.group(2).split())
        if key in seen:
            continue
        seen.add(key)
        spec.params.append(Param(key=key, ctype=ctype, kind="array"))

    for mo in _SCALAR.finditer(pre):
        ctype, _name, key = (" ".join(mo.group(1).split()), mo.group(2), mo.group(3))
        if key in seen:
            continue
        seen.add(key)
        spec.params.append(Param(key=key, ctype=ctype, kind="scalar"))

    for mo in _STRING_STRDUP.finditer(pre):
        key = mo.group(1)
        if key not in seen:
            seen.add(key)
            spec.params.append(Param(key=key, ctype="char", kind="string"))

    for mo in _STRING_VEC.finditer(pre):
        key = mo.group(2)
        if key not in seen:
            seen.add(key)
            spec.params.append(Param(key=key, ctype="char", kind="string"))

    # A 2-D cast pins the flat length to a multiple of the inner dimension.
    for mo in _CAST_2D.finditer(body):
        dim, target = int(mo.group(1)), mo.group(2)
        for p in spec.params:
            if p.kind == "array" and (p.key == target or target.endswith(p.key)):
                p.inner_dim = dim

    # Size linkage: a scalar whose name looks like a length, when exactly one
    # array is present, or whose name embeds the array's key ("numsSize").
    arrays = [p.key for p in spec.params if p.kind == "array"]
    for p in spec.params:
        if p.kind != "scalar" or "char" in p.ctype or "float" in p.ctype \
                or "double" in p.ctype:
            continue
        low = p.key.lower()
        for a in arrays:
            if _size_affix(low, a.lower()):
                spec.size_of[p.key] = a
                break
        else:
            if len(arrays) == 1 and any(h == low or low.endswith(h)
                                        for h in _SIZE_HINTS):
                spec.size_of[p.key] = arrays[0]

    for p in spec.params:
        if p.kind == "array" and re.search(r"write_output\([^)]*\b%s\b" % re.escape(p.key),
                                           post):
            p.is_output = True

    spec.returns = "returnv" in post or "returnv" in pre

    # COMPLETENESS. A partial parse must be a refusal, not a quiet success.
    missing = sorted({mo.group(1) for mo in _ANY_KEY.finditer(pre)} - seen)
    for mo in _ANY_KEY.finditer(pre):
        key = mo.group(1)
        if key in records and not any(read.start() <= mo.start() < read.end() for read in record_reads):
            missing.append(key + " (unsupported record access)")
    if missing:
        spec.parsed = False
        spec.note = f"unrecovered input keys: {', '.join(missing)}"
    elif not spec.params and not spec.returns:
        spec.parsed = False
        spec.note = "no inputs and no return value recovered"
    return spec
