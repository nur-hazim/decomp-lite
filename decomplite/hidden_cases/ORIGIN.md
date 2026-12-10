# Upstream input generation

`io_schema.py` and `io_sample.py` are copied from
`old/decompbench-65CB/scripts/exebench/` in the thesis workspace. They retain the
original ExeBench wrapper parsing and typed value plans. `exebench.py` adapts
those plans to Lite's original selected-500 C++ drivers and include paths.

The reference-screening procedure follows upstream `gen_io_pairs.py`: exclude
original inputs, compile a normal and ASan/UBSan reference, reject errors and
non-finite results, and require repeatable reference outputs. This implementation
requires sanitizer compilation, publishes exactly 90 distinct cases, and refuses
short or failed-reference suites rather than filling them with duplicates.

Upstream's ExeBench generator does not support the HumanEval C ABI. `humaneval.py`
adds a typed adapter for that ABI, using only frozen input examples and the
accepted C reference. It does not use another LLM, decompiler outputs, or original
assertion expectations to label additional cases.
