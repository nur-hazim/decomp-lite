"""Value plans for generated ExeBench inputs."""
from __future__ import annotations

import random


def _is_float(ct: str) -> bool:
    return "float" in ct or "double" in ct


def _is_unsigned(ct: str) -> bool:
    return "unsigned" in ct


_INT_EDGE = [0, 1, -1, 2, -2, 3, 10, 16, 31, 32, 63, 64, 127, 128, -128, 255,
             256, -256, 1000, -1000]
_FLOAT_EDGE = [0.0, 1.0, -1.0, 0.5, -0.5, 2.0, -2.0, 1e-6, -1e-6, 1e3, -1e3,
               3.14159, -3.14159]


def scalar_plan(ctype: str, observed: list, n: int, rng: random.Random) -> list:
    """`n` values for one scalar key, biased to where the function lives."""
    vals: list = []
    obs = [v for v in observed if isinstance(v, (int, float))
           and not isinstance(v, bool)]

    if _is_float(ctype):
        vals += [v for v in _FLOAT_EDGE]
        vals += obs
        if obs:
            lo, hi = min(obs), max(obs)
            span = hi - lo or max(abs(hi), 1.0)
            vals += [lo - span, hi + span]
            vals += [lo + span * k / 12.0 for k in range(13)]
        while len(vals) < n:
            vals.append(round(rng.uniform(-1e4, 1e4), 6))
        return vals[:n]

    ints = [int(v) for v in obs]
    if ints:
        lo, hi = min(ints), max(ints)
        # A narrow observed band means the function classifies rather than
        # computes -- sweep it exhaustively.
        if hi - lo <= max(n * 3, 256):
            vals += list(range(lo, hi + 1))
        else:
            step = max(1, (hi - lo) // max(n // 2, 1))
            vals += list(range(lo, hi + 1, step))
        vals += [lo - 1, hi + 1, lo - 10, hi + 10]
    vals += _INT_EDGE
    vals += ints
    if _is_unsigned(ctype):
        vals = [abs(v) for v in vals]
    rng.shuffle(vals)
    seen, uniq = set(), []
    for v in vals:
        if v not in seen:
            seen.add(v)
            uniq.append(v)
    while len(uniq) < n:
        uniq.append(rng.randint(0, 10000) if _is_unsigned(ctype)
                    else rng.randint(-10000, 10000))
    return uniq[:n]


#: Structured array shapes, in the order they are handed out. `sorted` and
#: `one_inversion` are what a first-descent scan like ex000004 actually needs.
_ARRAY_SHAPES = ("sorted", "reverse", "constant", "one_inversion", "random",
                 "two_values", "sorted", "random", "one_inversion", "random")


def array_plan(ctype: str, length: int, observed: list, n: int,
               rng: random.Random) -> list[list]:
    """`n` arrays of the given length, spread across structural shapes."""
    flat = [v for a in observed if isinstance(a, list) for v in a
            if isinstance(v, (int, float)) and not isinstance(v, bool)]
    if flat:
        lo, hi = min(flat), max(flat)
    else:
        lo, hi = (0, 127) if "char" in ctype else (-1000, 1000)
    if _is_unsigned(ctype) or "char" in ctype:
        lo = max(lo, 0)

    def draw():
        if _is_float(ctype):
            return round(rng.uniform(lo, hi), 6)
        return rng.randint(int(lo), int(hi))

    out = []
    for i in range(n):
        shape = _ARRAY_SHAPES[i % len(_ARRAY_SHAPES)]
        if length <= 0:
            out.append([])
            continue
        if shape == "sorted":
            a = sorted(draw() for _ in range(length))
        elif shape == "reverse":
            a = sorted((draw() for _ in range(length)), reverse=True)
        elif shape == "constant":
            a = [draw()] * length
        elif shape == "two_values":
            x, y = draw(), draw()
            a = [x if rng.random() < 0.5 else y for _ in range(length)]
        elif shape == "one_inversion":
            a = sorted(draw() for _ in range(length))
            if length >= 2:
                k = rng.randrange(length - 1)
                a[k], a[k + 1] = a[k + 1], a[k]
        else:
            a = [draw() for _ in range(length)]
        out.append(a)
    return out


_ALPHA = "abcdefghijklmnopqrstuvwxyz"


def string_plan(observed: list, n: int, rng: random.Random) -> list[str]:
    """`n` strings, spanning empty / single / observed lengths."""
    obs = [s for s in observed if isinstance(s, str)]
    lens = sorted({len(s) for s in obs}) or [0, 1, 4, 8, 16]
    alpha = "".join(sorted({c for s in obs for c in s})) or _ALPHA
    out = ["", "a", "aa"] + obs[:]
    while len(out) < n:
        L = rng.choice(lens + [0, 1, 2, max(lens) + 4])
        out.append("".join(rng.choice(alpha) for _ in range(max(0, L))))
    return out[:n]


def correlate_strings(plans: dict[str, list[str]], rng: random.Random) -> None:
    """Make some string pairs share prefixes, in place."""
    keys = sorted(plans)
    if len(keys) < 2:
        return
    a, b = keys[0], keys[1]
    n = min(len(plans[a]), len(plans[b]))
    for i in range(n):
        mode = i % 5
        if mode == 0:                                    # identical
            plans[b][i] = plans[a][i]
        elif mode == 1 and plans[a][i]:                  # differ at one position
            s = list(plans[a][i])
            k = rng.randrange(len(s))
            s[k] = "z" if s[k] != "z" else "y"
            plans[b][i] = "".join(s)
        elif mode == 2 and len(plans[a][i]) > 1:         # proper prefix
            plans[b][i] = plans[a][i][:rng.randrange(1, len(plans[a][i]))]
        # modes 3 and 4 stay independent
