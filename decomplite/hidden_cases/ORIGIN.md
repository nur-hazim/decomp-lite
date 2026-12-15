# Upstream input generation

`io_schema.py` and `io_sample.py` are copied from
`old/decompbench-65CB/scripts/exebench/` in the thesis workspace. They retain the
original ExeBench typed value plans. The parser additionally recovers primitive
nested JSON fields in record wrappers, refusing unsupported accesses instead of
accepting partial schemas. `exebench.py` adapts
those plans to Lite's original selected-500 C++ drivers and include paths.

The reference-screening procedure follows upstream `gen_io_pairs.py`: exclude
original inputs, compile a normal and ASan/UBSan reference, reject errors and
non-finite results, and require repeatable reference outputs. This implementation
requires sanitizer compilation. Historical experiments request exactly 90
distinct cases; the consecutive rerun requests 20. It refuses unproven short or
failed-reference suites rather than filling them with duplicates.

Upstream's ExeBench generator does not support the HumanEval C ABI. `humaneval.py`
adds a typed adapter for that ABI, using only frozen input examples and the
accepted C reference. It does not use another LLM, decompiler outputs, or original
assertion expectations to label additional cases.

The approved finite-domain policy for the consecutive rerun is implemented in
`finite_domains.py`, bound to four exact accepted C source hashes. It enumerates
all unused safe positive inputs for `f` (17, retaining the explicitly approved
positive-input policy), `special_factorial` (4), `starts_one_ends` (14) and
`prime_fib` (2). Sanitizers and repeated reference execution remain mandatory.
Other tasks still require 20 and historical hidden90 remains unchanged. Results
record actual counts and reasons, including the requested-count shortfall.

Scalar proposals now span at least 32 values beyond the seed range, and some
string proposals preserve observed whole-word vocabulary. These are proposal
coverage improvements; candidate answers and original expected outputs remain
unavailable to input generation. Reference baselines use the same extracted
target body as eligibility checking. Native reference failures retain bounded
stderr/input/driver examples instead of recording only an exit code.
