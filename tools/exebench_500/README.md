# Stage the workbook's 500 functions

The selection contains 257 test_real functions and 243 valid_real functions.
`selected_500_functions.py` contains the exact original C names as two Python
lists under `FUNCTION_NAMES_BY_SPLIT`. `selected_500_manifest.json` maps every
name back to its split, benchmark ID, archive location, workbook snapshot and
original source/test hashes. All 500 Selection rows are used, including rows
hidden by Excel filtering. No duplicate names occur in either split or across
these particular lists.

## 1. Upload and preview

Upload `exebench_selected_500_decomplite.zip` to your remote home directory.
Run these commands over SSH:

```bash
cd ~/decomp-lite
mkdir -p tools/exebench_500
python3 -m zipfile -e ~/exebench_selected_500_decomplite.zip tools/exebench_500
python3 tools/exebench_500/stage_selected_500.py \
  --source-root "$HOME/exebench_metrics" --project-root "$PWD" --dry-run
```

The tool expects the existing metric generator's
`output/{test_real,valid_real}/exNNNNNN/source/{context.c,record.json}`.
It validates every selected record before copying. Missing files, changed
source/test hashes, incompatible project APIs, or conflicting destinations
stop staging. Details are in `tools/exebench_500/staging_report.json`.

## 2. Copy the selected data

After the preview reports 500/500 verified and no conflicts:

```bash
python3 tools/exebench_500/stage_selected_500.py \
  --source-root "$HOME/exebench_metrics" --project-root "$PWD" --apply
python3 tools/exebench_500/fix_line_directive_parser.py --project-root "$PWD"
```

Files will look like:

```text
datasets/exebench/test_real/R90deg.c
datasets/exebench/test_real/R90deg_test.cpp
datasets/exebench/test_real/R90deg_io.json
datasets/exebench/valid_real/swap.c
datasets/exebench/valid_real/swap_test.cpp
datasets/exebench/valid_real/swap_io.json
datasets/exebench/_include/...
```

The original metric output is retained. `.c` content is copied byte for byte
from `context.c`: the original target plus original supporting declarations
and code. The actual C function names are retained. Drivers come from the
original ExeBench C++ wrappers and all ten original I/O pairs per function;
no test inputs, assertions, types or declarations are invented. Your runner
already supports `_test.cpp` plus `_io.json`, so the drivers use that protocol.
The wrapper is adapted to include the matching source inside a private C++
namespace, with system headers global and its target invocation qualified.
This avoids collisions with libc names while still testing the candidate
replacement produced by decomp-lite.

The parser fix masks GCC line directives only while locating function spans,
preserving byte offsets. The current parser otherwise misses targets after
the `# 1` directives present in these sources. It saves an original backup at
`decomplite/evaluate.py.before_exebench_line_fix`; no source C is changed.

Staging also creates two adapter files, `functions_exebench_500.yaml`,
`benchmark_exebench_500.yaml`, and `selected_500_functions.py`. Use the generated
benchmark config: it preserves the settings from your existing benchmark.yaml
while selecting the two split datasets and explicit original target symbols.
Re-running staging skips identical files and refuses to overwrite differences.

## 3. Supply the actual header/library dependencies

The selected original sources include ncurses, GLUT/OpenGL and X11 headers.
The supplied decomp-lite Dockerfile does not install these development packages.
Build your base image if you have not already built it, then the extension:

```bash
# Only if the base image does not exist yet:
docker build --platform linux/amd64 -t decomp-lite .

docker build --platform linux/amd64 \
  -f tools/exebench_500/Dockerfile.deps -t decomp-lite-exebench .
```

If your existing base image has a different tag, add
`--build-arg BASE_IMAGE=YOUR_EXISTING_TAG` to the second build.
The image adds real development headers/libraries. Original includes are not
removed. The adapters add the corresponding link flags per original headers.
Docker is optional if your existing Ubuntu environment supplies the same
dependencies and the project's Python requirements.

## 4. Check references before spending model calls

Run a three-function smoke check:

```bash
docker run --platform linux/amd64 --rm -it --network none \
  -v "$PWD":/work decomp-lite-exebench \
  python3 tools/exebench_500/check_selected_references.py --project-root /work \
    --name R90deg --name max --name swap
```

Then check all 500:

```bash
docker run --platform linux/amd64 --rm -it --network none \
  -v "$PWD":/work decomp-lite-exebench \
  python3 tools/exebench_500/check_selected_references.py --project-root /work
```

This makes no model calls. It runs the project's actual build and harness
replacement path using the original target as the candidate. It checks all ten
supplied tests using your runner's comparator and timeouts. Review:

```text
reports/exebench_500_reference_check/references_O0.csv
reports/exebench_500_reference_check/ready_ids_O0.py
```

Completed checks are saved after every function; re-run to resume. `--force`
rechecks completed results. `--opt O2` (or O0/O1/O3/Os) checks that input build
optimization separately; the harness itself uses decomp-lite's existing O0
policy. These are metric-selected functions, not a claim that all 500 pass I/O.
Retain failures for review rather than treating them as decompiler failures.
The ready list contains only successful build + harness compile + all-tests
results, and is not automatically substituted into the original 500 selection.

## 5. Run decompilation

Preview the generated selection:

```bash
docker run --platform linux/amd64 --rm -it --network none \
  -v "$PWD":/work decomp-lite-exebench \
  python3 -m decomplite benchmark --config benchmark_exebench_500.yaml --dry-run
```

When ready, use your normal model server/network settings. With the host-network
Docker setup documented in your project:

```bash
docker run --platform linux/amd64 --rm -it --network host \
  -v "$PWD":/work decomp-lite-exebench \
  python3 -m decomplite benchmark --config benchmark_exebench_500.yaml
```

This last command uses all 500 and the model/pipeline/optimization settings from
your existing benchmark.yaml at staging time. Inspect reference failures first.

## Bundled runtime provenance

`runtime/clib/synthesizer.{c,h}` and `runtime/nlohmann/json.hpp` are from
https://github.com/jordiae/exebench at commit
`8b47d483c2e39ea40a304fbaac46e41a1a14272f`. Original license notices are retained.
The staging tool verifies each official Git blob hash before use and writes
runtime provenance beside the installed support files. No remote downloads or
third-party Python packages are needed for staging itself.
