# Fresh ExeBench and HumanEval rerun

This branch prepares ExeBench followed by the existing HumanEval C corpus for
all eight modified pipelines, x86-64 GCC, and O0/O1/O2/O3/Os. It uses a separate
run directory for builds, model outputs, worker jobs, and reports. Historical
results and accepted sources are preserved. GPU inference is launched only by
the explicit `smoke`, `run` and optional `retry` actions, after eligibility checks.

The experiment is 500 reselected ExeBench functions (20,000 cells), followed by
161 HumanEval tasks (6,440 cells). The runner freezes both datasets' answers
before exposing any hidden verdict. Original harness tests remain available to
the pipelines that already use them; the additional tests never enter prompts,
retrieval, repair feedback, or candidate selection.

## GPU-host environment

Use Bash on the x86-64 Ubuntu GPU host. The Docker wrapper requires no native
Python/Ghidra installation. Its image reuses `decomp-lite-exebench-ghidra12`
and copies `/opt/degpt-venv` and `/opt/fidelitygpt-venv` from the image backing
`hazim-ubuntu`. BuildKit's default Docker builder must support named contexts.
The existing container is inspected, not modified or committed. The runner
installs its own Python dependencies in `/opt/rerun-venv`; the model containers
retain their original pinned dependencies. Build-time interpreter checks fail
if the copied environments are incompatible with the base image.

The existing backend supplies the model images, vendored pipelines, prompts,
and custom NOVA backend. Set `--backend-root` to that checkout. Both backend
checkouts remain unmodified: launcher changes are made in private copies under
the new run directory. NOVA runtime/model/server files are copied byte for byte
from `old/decompbench-65CB`, with its original 16,384 context and 2,048 output
budget. Docker and the NVIDIA runtime must
work on the host; the images supply GCC/G++, binutils, Ghidra 12.1.2 and the
original header/library dependencies. The existing launcher's model
authentication still applies. Supply `HF_TOKEN` with access to Gemma if it is
not already in the backend launcher's `.env`.

The ExeBench source root is the original `exebench_metrics` directory, with
`output/{test_real,valid_real}/exNNNNNN/source/{context.c,record.json}` for the
4,267-function pool. The accepted HumanEval suite must already be staged using
the procedure in README_HUMANEVAL.md. Dataset bodies and tests are not invented.

```bash
cd ~/decomp-lite
git switch codex/decompile-eval-64k
export BENCH_ROOT="$HOME/decompbench-65CB"
export EXEBENCH_ROOT="$HOME/exebench_metrics"
export HUMANEVAL_SUITE="$PWD/data/humaneval"
export METHOD_CONTAINER=hazim-ubuntu
export CONTAINER_PREFIX=hazim
# Choose a NEW directory; preserve it and these settings for all actions.
export RUN_ROOT="$HOME/decomp-lite-runs/vllm64k-nova-original-01"
set -o pipefail

bash scripts/run_both_datasets_docker.sh build &&
bash scripts/run_both_datasets_docker.sh prepare &&
bash scripts/run_both_datasets_docker.sh host-check &&
bash scripts/run_both_datasets_docker.sh preflight &&
bash scripts/run_both_datasets_docker.sh smoke &&
bash scripts/run_both_datasets_docker.sh run --workers 4 \
  2>&1 | tee "$RUN_ROOT/consecutive.log"
```

Sync the entire branch to the host before running these commands; `git switch`
does not transfer local uncommitted files. Overrides for nonstandard images:
`BASE_IMAGE` and `RERUN_IMAGE`. All mounts keep the same absolute paths inside
and outside the runner, including the backend and ExeBench pool. The backend
and input pool are read-only mounts. The Docker socket permits starting sibling
model containers. The runner sees only physical GPU 3, identified by its UUID;
model and embedder containers are independently pinned with `--gpus device=3`.
CUDA code inside those containers normally sees logical `cuda:0`.

The default run directory lives under `~/decomp-lite-runs`, separate from
checkout directories that earlier root Docker runs may own. An external
`RUN_ROOT` is mounted at its identical absolute host path so sibling model
containers can read the private runtime files. The wrapper checks host-user
write access before invoking GPU checks and refuses overlap with input roots.
If `mkdir` reports permission denied under `data/reruns`, select a fresh run
directory under your home instead; changing dataset ownership is unnecessary.

Preparation itself needs no GPU. The Docker wrapper verifies physical GPU 3
is an H200 for every non-build action. Preflight checks native builds and
channels at all five optimization levels, the original references and
HumanEval assertions, and checks NOVA's instruction format. It downloads CPU
tokenizers as needed but makes no model-generation calls. It collects all
HumanEval incidents and halts on validation failures except the ten explicitly
approved NOVA format exceptions. Only after HumanEval validation passes
does it screen ExeBench and generate hidden suites. This avoids spending GPU
inference on a matrix already known to be ineligible.

Host checks load each required CPU tokenizer and exercise its completion/chat
input format before the corpus audit. Reference checks use the symbol resolved
by the compiled input; directory-loaded samples can leave the optional symbol
field unset. A failure summary includes counts by incident stage, with the full
per-task details in `humaneval_eligibility.json`.

**Approved exception:** ten cells from six tasks exceed NOVA's original
256-instruction format. Fresh preflight records them in `unsupported_cells.json`
and `.csv` with source, test and binary hashes and assertion totals. Those NOVA
cells become `unsupported` / `not_run`; the same functions still run through
the other seven pipelines. All 161 tasks and 6,440 planned HumanEval rows remain.
There are 6,430 generation-eligible HumanEval cells, including 795 NOVA cells.
Neither model inputs nor the NOVA format are modified. A changed exception set,
new failure type, wrong count, or modified evidence still requires preflight
review. ExeBench retains its original bin quotas and eligibility rules.

The original selection uses five pooled bins, 100 functions per bin, and 45
metric channels. The packaged snapshot retains the 4,267 original assignments,
boundaries, modal bins, and original deterministic minimum-cost selection
procedure. It selects the initial 500 before auditing any ExeBench candidate.
Passing functions keep their assigned bins; only failed functions are replaced,
using the same cost priorities and deterministic tie order to fill the remaining
bin vacancies. Replacements are audited in further rounds until 500 pass.
Candidates outside those rounds are not audited. Bin boundaries are unchanged,
case-insensitive names remain unique, and a short bin or infeasible name/bin
assignment halts without redistributing quotas. The historical split counts
(257/243) are not additional quotas.

Preflight resumes completed HumanEval and ExeBench audits in the same `RUN_ROOT`.
Its audit cache checks source/test/I/O fingerprints, function names, compiler
flags, audit code, tool/package versions, tokenizer contents, and build/channel
artifact hashes before reuse. Matching checks print `(cached)`. Incomplete or
stale checks are retried. Each result is saved immediately, so interruption
does not lose completed work. Earlier versions did not save these fingerprints:
their first upgraded preflight revalidates references and token counts once,
while reusing matching compiled files and Ghidra outputs. Later restarts skip
the complete matching audits. Keep the existing `RUN_ROOT` to retain this work.

Each published hidden suite must have exactly 20 distinct additional inputs,
disjoint from the original inputs. Generation requires the original reference
to pass, ASan/UBSan acceptance, finite outputs, and agreement between two normal
runs and a sanitized run. HumanEval uses the existing typed C ABI adapter to
create reference-checked input/output assertions. This is not EvalPlus or a
claim that arbitrary natural-language input preconditions are proved. A small
input domain, unsupported type, failing reference, or short suite is recorded
and halts preparation. No duplicates pad a short suite.

## Run after preflight passes

To start decompilation while additional hidden-suite incidents remain unresolved,
explicitly defer hidden preparation and scoring (Fish-compatible commands):

```fish
bash scripts/run_both_datasets_docker.sh preflight --defer-hidden
and bash scripts/run_both_datasets_docker.sh smoke --defer-hidden
and bash scripts/run_both_datasets_docker.sh run --defer-hidden --workers 4
```

Keep the same `RUN_ROOT` to reuse completed eligibility checks. Compilation,
reference validation, original assertion checks, bin quotas, model settings,
unsupported NOVA policy and GPU 3 checks still apply. This mode requires a
current `GENERATION_READY.json`; it never manufactures a full preflight proof.
It runs ExeBench then HumanEval, including original-test evaluation. Hidden
suites and checkpoints remain available for later resolution. No final hidden
score or exposure marker is produced. `HIDDEN_EVALUATION_PENDING.json` and
`RUN_COMPLETE.json` report the pending status and planned/executed/not-run hidden
assertion counts. Deferred evaluation alone does not queue successful model
outputs for regeneration. Without the flag, hidden validation remains mandatory.

The runner uses sequential SK2 checkpoint swaps on GPU 3. It preserves the
structural/identifier stages and uses no new quantization or positional
rescaling. The smoke action starts every vLLM deployment at 65,536 context,
checks live vLLM capacity, verifies tokenizer counts against actual one-token
generation usage, and checks container device bindings. Gemma is tested with
the embedding model resident. NOVA uses the original backend and its launcher
performs its one-token warmup at the original context budget.
The smoke report preserves outputs, tokenization, model metadata and image IDs.
Short probes do not establish worst-case long-sequence memory capacity.
SCCDec's vLLM 0.6.4 LoRA card can omit capacity; the checker retrieves its live
capacity from native `/tokenize` instead of requiring the 0.4.0-only context
route. Tokenization probes contain only model/input fields. The gateway-only
compatibility fix migrates matching earlier audit fingerprints, retaining all
source, tokenizer, tool and cached-artifact checks so dataset audits need not
repeat solely because of this serving-metadata change.

```bash
bash scripts/run_both_datasets_docker.sh smoke &&
bash scripts/run_both_datasets_docker.sh run --workers 4
```

The command runs ExeBench's eight pipelines, then HumanEval's eight pipelines,
then final hidden evaluation. It refuses stale preflight/smoke proofs, changed
image tags, or an unrelated service occupying ports 11900/11901. It stops only
the chosen prefix's model/embedder containers, first verifying that all running
matches are exclusively bound to GPU 3. Other-GPU matches cause a halt before
any container is stopped. Those containers must belong to this experiment.
The same check runs during cleanup after success or failure. Backend `.env`
cannot override the private launcher's GPU, tensor-parallel width or prefix.

Before exposure, interrupted runs can resume completed cells in their private
directory. After `final_hidden/EXPOSED.json` exists, the orchestrator refuses
further generation in that directory. It can only rescore the frozen answers:

```bash
bash scripts/run_both_datasets_docker.sh evaluate
```

Runtime failures in a cell, deployment, pipeline or evaluator are recorded while
independent work continues. Each command streams to the terminal and a file in
`stage_logs/`; `runtime_errors.jsonl` records failed stages. Per-cell artifacts
retain available model responses and metadata under `errors/`. Preflight, input
integrity, frozen-answer integrity, and GPU placement validation remain blocking.
DeGPT, FidelityGPT and Agent4Decompile are launched as independent method phases
so one method's prerequisite/runtime failure cannot suppress the others.

After all main stages have been attempted, `RUN_COMPLETE.json` records conclusion
and `retry_queue.json` lists unsupported, missing/failed and unsuccessful cells.
The main run exits normally after recoverable runtime errors. Follow-ups require
this conclusion marker and write under a NEW `retries/<id>/` directory. They
select exact cell keys, not a Cartesian product of functions/optimizations;
recheck eligibility; force fresh model attempts only for eligible cells; reuse
the exact frozen hidden cases without providing them to models; and report
results separately. The main answers, scores and assertion counts are unchanged.
The method worker also receives a private copy of the frozen input suite, so
follow-up jobs, scratch files and retrieval caches do not mutate the main run.

Fish commands, keeping `RUN_ROOT` pointed at the concluded main experiment:

```fish
# Revisit just the ten unsupported NOVA cells.
bash scripts/run_both_datasets_docker.sh retry --retry-scope unsupported

# Alternatively, retry runtime failures or unsuccessful generated answers.
bash scripts/run_both_datasets_docker.sh retry --retry-scope errors

# Keep hidden scoring deferred and retry only DeGPT, in a separate attempt.
bash scripts/run_both_datasets_docker.sh retry --retry-scope errors --retry-pipeline degpt --defer-hidden

# Or target one exact key copied from retry_queue.json.
bash scripts/run_both_datasets_docker.sh retry --retry-cell 'nova/nova-6.7b-bcr/multipl_e_humaneval/O0/he_HumanEval_125_split_words'
```

Unchanged NOVA still cannot process inputs over 256 instructions. A follow-up
therefore records still-unsupported cells again without starting model serving;
it never truncates inputs, changes RoPE, expands the instruction format, or
claims those assertions executed. A newly eligible queued cell can run normally.
Runtime errors during a follow-up are isolated and queued again. If the frozen
tests/evaluator or model images change, validation requires review first.

`--retry-pipeline` can be repeated. Follow-ups also discover original-evaluation
failures and archived `model_request` errors omitted from older retry queues,
including request failures caught internally by a pipeline. Parent files are
never rewritten. Successful cells without those failures are not regenerated.
`--defer-hidden` is supported by `retry`, so incomplete hidden suites do not
block a separate generation attempt. Original-reference validation still blocks.

After the main run concludes, `prepare-hidden` resumes only unfinished hidden
suites against the frozen selection; it performs no model inference or function
reselection. The reviewed generator update reuses matching published suites and
validated checkpoint cases, preserving the previous manifest for review. It
refuses changed references, original tests, frozen payload hashes or unknown
generator revisions. Published answers/tests cannot be replaced after scoring.

`--max-candidates` limits additional candidate attempts in the current invocation.
Lifetime `tried` and per-invocation `tried_this_attempt` counts are recorded
separately, so an older exhausted checkpoint can actually make progress on
resume. Previously validated cases remain cached. Empty-wave stopping counts
consecutive empty waves in the current attempt. The ExeBench adapter also
recovers primitive nested JSON fields used by the four struct wrappers; it keeps
their original aggregate initializers unchanged and refuses incomplete parses.

```fish
bash scripts/run_both_datasets_docker.sh prepare-hidden
and bash scripts/run_both_datasets_docker.sh evaluate
```

DeGPT runs byte-identical vendor files in a private writable per-worker directory
because its import-time logger writes alongside `util.py`. The backend mount
stays read-only. Interpreter preflight imports the real `role` and `chat` modules
from that copy before inference.

The gateway invalidates a failed SK2 process before the next request. It never
silently replays an ambiguous generation. After two consecutive backend failures
for one checkpoint, requests for that checkpoint receive a recoverable HTTP 503
for 60 seconds before another restart attempt; other checkpoints and pipelines
remain available. Successful generation clears that checkpoint's failure count.
Launch failures retain the exact unsubmitted payload; empty/non-JSON upstream
responses retain their HTTP status/body. Input-policy rejections remain HTTP 400
and do not restart a healthy checkpoint.

Private launchers preserve container state and the last 500 timestamped log lines
under `backend_logs/` before removing containers. SK2 serving failures additionally
save the last 2,000 lines, runtime state and GPU-3 diagnostics in `backend_failures/`,
linked from the request's error bundle. These changes preserve evidence; they do
not establish the cause or resolution of a CUDA/Xid fault. Use the isolated
`diagnose-sk2` action after the main run concludes to obtain that traceback.

## Length policy and remaining limits

Every vLLM model gets a 65,536-token serving budget and an output cap of
32,768. The vLLM gateway counts the complete submitted prompt, including chat
templates/history and retrieval additions, and rejects input over 32,768 before
forwarding generation. It requires server-side tokenization and never
substitutes a host tokenizer for a missing endpoint. NOVA retains the original
custom Transformers backend, 16,384 total context, and 2,048 output cap, reduced
further when less context remains. No new NOVA input cap or tokenizer endpoint
is installed. NOVA is an explicit exception to the vLLM budgets. EOS may end an
answer earlier than its cap.

Existing RoPE parameters are retained: linear x4 for LLM4Decompile-6.7B,
SCCDec's base, both SK2 checkpoints, and NOVA; no explicit scaling for
LLM4Decompile-22B; Gemma's existing proportional/global and default/sliding
settings. The vLLM length check is overridden without changing these parameters.
NOVA still supports only 256 labeled instructions. Raising a token budget does
not extend that format or prove model quality beyond its intended context.

The two LLM4Decompile images retain vLLM 0.4.0 and Transformers 4.39.3/4.40.2.
Their standalone adapter permits exactly the requested 65,536 length when
`VLLM_ALLOW_LONG_MAX_MODEL_LEN=1`, retaining upstream configuration validation
and all checkpoint RoPE values. It reports live engine capacity through
`/rerun/context` and counts prompts with the serving engine's actual tokenizer.
The gateway enriches old model cards only from that verified runtime endpoint.
The modern `--generation-config vllm` flag is omitted for 0.4.0 and SCCDec's
0.6.4 image. The adapter refuses a different installed vLLM version.

Checkpoint weights, model definitions and RoPE parameters remain unchanged.
For SK2 on pinned vLLM 0.8.5/0.8.5.post1, a worker extension increases only the
nonpersistent position lookup buffer to 65,536 rows. Struct's existing 32,768
rows are retained exactly; the extra rows use its original linear factor 4 and
theta 100,000. Its checkpoint `max_position_embeddings` stays 8,192. Ident's
existing 65,536-row table and `max_position_embeddings=16384` are preserved.
No checkpoint/config file is written, and no new position remapping is applied.
The extension refuses other versions or unreviewed rotary parameters. NOVA and
the older vLLM adapters retain their existing runtimes.

The read-only `/rerun/position-cache` endpoint checks the live worker's cache,
unchanged HF settings, and finite GPU gathers at positions 32,767, 32,768 and
65,535. The gateway and smoke probe require this audit for SK2 before accepting
its advertised context. `diagnose-sk2` saves `position_cache.json` and replays
the original failing request. Cache validation establishes addressable positions;
it does not establish model quality beyond the trained context. This extension
uses vLLM's worker/middleware hooks, without changing the backend checkout.

The preflight representation-token screen is an initial screen, not a prediction
of future model-generated prompts. In particular, SK2's second-stage input and
refinement histories depend on generated outputs. Those complete requests are
checked at runtime, never silently truncated. A future prompt overflow remains
an explicit cell error; selection cannot guarantee model-dependent later calls
will all fit or that every generated answer will be correct.

Windows checkouts can change staged LF files to CRLF. Preparation restores bytes
only in its private HumanEval copy and only when CRLF-to-LF recovers each
already-recorded frozen SHA256 exactly. It never changes hashes to accept new
content; every restored file is logged. Any other mismatch halts.

## DeGPT writable runtime

The backend checkout is mounted read-only. DeGPT's unchanged vendor logger
opens `log.log` next to `util.py` at import time, so each method worker stages
a byte-identical vendor copy under its suite's
`runtime/degpt_vendor/worker-<pid>/` and points `degpt_vendor.RUNNER` there.
The source checkout is never written to. Source-file hashes are recorded in
`source_manifest.json`; existing worker logs are retained. Worker preflight
imports the actual `role` and `chat` modules through DeGPT's isolated Python,
exercising logger initialization before any model call. This applies to both
ExeBench and HumanEval and requires no model or Docker dependency changes.

## Diagnose one SK2 failure after the main run

`diagnose-sk2 --error-artifact /absolute/path/to/errors/.../metadata.json`
replays exactly one archived SK2 `model_request`. It requires `RUN_COMPLETE.json`
or explicit `--allow-cancelled-run`, free worker/gateway ports and no compute
processes on physical GPU 3. The cancellation option records the parent as
cancelled and never creates a completion marker. It refuses
an existing target container and never stops the main run or another GPU job.
Wait for the main run to conclude or cancel it before pulling code or running
this action. A cancelled run can also use `prepare-hidden --allow-cancelled-run`
to resume reference-only diagnostics after the same idle checks. That option
cannot authorize benchmark generation or retries.

Use the existing Docker wrapper with the original experiment's `RUN_ROOT`.
Hidden-suite completion is not required for this diagnostic. A fresh directory
under `RUN_ROOT/diagnostics/` receives the exact request, persistent timestamped
server log, launcher log, response body/status and container inspection.
UTC replay/cleanup timestamps distinguish inference faults from teardown events.
Model settings and the request's token budget are retained. Diagnostic answers
are not inserted into benchmark results. Only the newly started container is
stopped afterward; its stopped container and the evidence files are retained.

For incomplete reference-generation diagnostics, `collect-evidence` creates a
small `supplemental_evidence_<timestamp>.tar.gz` in the run directory. It includes
the affected original C sources, wrappers, I/O files, required staged headers,
reference stderr/driver examples and runtime logs. It excludes model output/error
bundles already supplied and credential `.env` files. It makes no model calls
and does not modify benchmark results. Collect after a diagnostic replay to
include its server traceback in the same archive.

Both directory datasets and the ExeBench JSONL adapters are supported. Embedded
source/test/I/O records are packaged directly, including their record provenance
and referenced staged `_include` headers, without rewriting materialized caches.
Check `Reference sources collected: N/N` and any `Missing reference files` line
before transferring the archive.

```fish
bash scripts/run_both_datasets_docker.sh collect-evidence
```

## Results and assertion denominators

Inside the run directory:

- `humaneval_eligibility.json`: every task/optimization incident and checked binary hash.
- `GENERATION_READY.json`: current eligibility proof for explicitly deferred-hidden execution.
- `HIDDEN_EVALUATION_PENDING.json`: hidden scoring was deferred; no final hidden score is claimed.
- `data/eligibility_cache.json`: resumable, fingerprinted HumanEval and ExeBench audit proofs.
- `model_settings_audit.json`: original backend definitions with only the permitted vLLM serving-budget differences; NOVA has no overrides. Preparation halts on other differences.
- `unsupported_cells.json`, `unsupported_cells.csv`: the ten bounded NOVA exceptions and their source/test/binary evidence.
- `runtime_errors.jsonl`, `stage_logs/`: recoverable stage failures and complete command logs.
- `RUN_COMPLETE.json`, `retry_queue.json`, `retries/`: conclusion status, exact queued cells and separate optional follow-ups.
- `host_check.json`: native tool, Python/isolated-environment, Ghidra, GPU and port checks.
- `gpu_smoke.json`, `GPU_SMOKE_COMPLETE.json`: short serving probes and the code/config/image/GPU proof required by `run`.
- `humaneval_byte_restoration.json`: any hash-proven private-copy restoration.
- `data/exebench_selection/initial_selection.json`: the initial 500 and their bin assignments.
- `data/exebench_selection/eligibility.json`: attempted candidates, eligibility incidents, assigned bins and replacement rounds.
- `selection_exebench.json`: reselected identities and bin assignment.
- `hidden20/manifest.json`, `hidden20/incidents.json`: frozen suites or per-function generation failures.
- `results/`: new answers and original workflow traces for all pipelines.
- `reports/{exebench,humaneval}/`: original protocol summaries.
- `reports/{exebench,humaneval}/assertions/`: original per-assertion/I/O execution records, including missing and compile-failed answers, available even with deferred hidden scoring.
- `hidden20/failure_evidence/`: bounded reference-failure examples with native stderr, current inputs and temporary driver source retained for review.
- `token_calls.jsonl`: submitted vLLM prompt counts and output caps, without prompt content.
- `final_hidden/answers_frozen.json`: planned-cell identities and candidate/metadata hashes before exposure.
- `final_hidden/summary.csv`: separate original and hidden counts, one row per planned pipeline/function/optimization cell.
- `final_hidden/assertions.csv`: one row per original HumanEval assertion or additional hidden assertion, with index, suite, model, pipeline, optimization, pass flag, and status.
- `final_hidden/cells/`: JSON preserving each cell's counters and assertion verdicts, bound to candidate and suite hashes.

For HumanEval, `original_assert_{total,pass,failed,executed,not_run}` preserves
the frozen original statement-level denominator. `hidden_assert_*` counts the
additional input/output assertions separately, and `combined_assert_*` adds them.
These counts are also retained when compilation fails or an answer is missing:
unexecuted assertions remain in the denominator and are marked `not_run`.
Original assertion failures do not stop counting later assertions. The original
161 tasks contain 1,130 assertions, not 161 tests.

Unsupported NOVA rows have zero observed passes/failures/executions and all
original plus their planned hidden assertions marked `not_run_unsupported`. They retain
their denominators. Across the full HumanEval matrix, the planned denominators
remain 45,200 original assertions and 127,080 hidden assertions; unsupported
rows are explicitly distinguishable from compilation failures and wrong answers.
An executor exception marks only the affected assertion as not run; previously
observed verdicts are retained and later assertions still execute.

The requested hidden count remains 20 per task. The approved finite-domain
exception applies only to four exact accepted C sources, verified by normalized
source hashes: `f` has 17 unused positive inputs before even-factorial overflow;
`special_factorial` has 4; `starts_one_ends` has 14; `prime_fib` has 2.
The latter proof exhaustively tests primality of every Fibonacci number before
signed 64-bit addition overflows. Every available unused input is enumerated;
expected outputs still require sanitized, repeatable C reference executions.
The other 157 HumanEval tasks and all supported ExeBench functions still require 20.
The original requested HumanEval total is 128,800; the proven-domain shortfall
is 1,720 across eight pipelines and five optimization levels. Results retain
`hidden_requested_count`, `hidden_domain_shortfall`, `hidden_domain_reason` and
the actual executed/not-run assertion denominators. An arbitrary sampling or
timeout shortfall never authorizes reducing a suite. Historical hidden90 is
unchanged. See `decomplite/hidden_cases/finite_domains.py` for the exact proofs.

ExeBench preserves original I/O-case totals separately from
`hidden_test_{total,pass,failed,executed,not_run}`. Original ExeBench comparisons
retain strict-v1 semantics. Hidden-case statuses distinguish output mismatch,
abnormal exit, timeout, compile failure, and missing answer. Original feedback
and hidden evaluation totals are not silently merged into the historical fields.

The additional-test implementation follows
`scripts/exebench/gen_io_pairs.py` in the backend: wrapper-derived typed input
plans, original-input exclusion, reference execution, sanitizers and repeated
output checks. See `decomplite/hidden_cases/ORIGIN.md` for the existing adapter's
provenance. No hidden inputs or verdicts are supplied to Agent4Decompile or any
other pipeline's recovery loop.

## Nine retained unsafe ExeBench references

The frozen selection remains 500 unique functions, with the same 100-per-bin
assignments. Re-running preflight revalidates that selection and halts on new
eligibility failures instead of substituting functions.
Revalidation logs use `selection_revalidation.json` and
`revalidation_eligibility.json`, preserving the original selection/audit logs.
The nine reviewed records below remain selected; their unsafe original reference tests make all
eight pipelines' five optimization cells unsupported/not run. This also prevents
Agent4Decompile from executing those unsafe references as feedback. Their C
sources, wrappers and I/O pairs are unchanged, and existing outputs remain on disk.

| Function | Original reference defect |
| --- | --- |
| `apply_DIRICHLET_Y_0` | Writes element 4,950 of a 32-element array. |
| `librock_fillTemplateTokenize` | Original offsets/counts exceed string allocations; unstable reference output. |
| `LeftMove` | Reads `array[-1]`. |
| `binary_to_octuplet` | Shifts a negative signed char; some original buffers are too short. |
| `convertidor` | Reads `temp[-1]`. |
| `max1D_double` | Seven original lengths exceed allocation; ASan confirms overflow. |
| `mayorDif` | Scans for a zero terminator missing from all original arrays. |
| `removeCharactersInPlace` | Empty `excludeChars` in original test 0 causes a read beyond its allocation. |
| `replace` | Nine original `maxlen` values exceed buffer allocations; test 9 scans 98 bytes of a six-byte allocation. |

`decomplite/unsafe_references.json` binds each exception to normalized source and
wrapper hashes, canonical original-I/O hash, ten original cases and twenty planned
hidden cases. Changed evidence halts validation. No passing reference suite is
fabricated: hidden manifests say `unsupported`, with zero generated and twenty
planned cases. Final results retain 360 rows, 3,600 original test entries and
7,200 hidden test entries, all marked `not_run_unsupported` with unknown verdicts.
The two newly approved functions contribute 80 of those rows, preserving 800
original and 1,600 planned hidden test entries. Existing generated answers and
published hidden-suite files remain on disk; their unsafe reference cells are
excluded from execution rather than scored as model failures.
Other reference/preflight failures remain blocking. The ten NOVA exceptions and
all 161 HumanEval tasks remain unchanged.

After cancelling the original run, pull the branch and replay the archived SK2
failure on idle physical GPU 3 (Fish syntax; no new image dependencies):

```fish
cd ~/decomp-lite
git pull --ff-only origin codex/decompile-eval-64k
docker ps -a --filter name=hazim-vllm-sk2decompile-struct --format 'table {{.Names}}\t{{.Status}}'
```

If the previous diagnostic's container is stopped, remove that stopped container
before the replay; its diagnostic files remain in the run directory. `docker rm`
without `--force` refuses to remove a running container.

```fish
docker rm hazim-vllm-sk2decompile-struct
env RUN_ROOT=/home/hazim/decomp-lite-runs/vllm64k-nova-original-20261211-142231 bash scripts/run_both_datasets_docker.sh diagnose-sk2 --allow-cancelled-run --error-artifact /home/hazim/decomp-lite-runs/vllm64k-nova-original-20261211-142231/errors/sk2decompile_exebench_test_real_ex000124_O0/1797121851982987468_model_request_9a3179a9/metadata.json
```

The replay must return HTTP 200 with a passing `position_cache.json` before GPU
validation can be claimed. Then resume reference-only preparation, preserving
the 649 completed suites and the selected function identities:

```fish
env RUN_ROOT=/home/hazim/decomp-lite-runs/vllm64k-nova-original-20261211-142231 bash scripts/run_both_datasets_docker.sh prepare-hidden --allow-cancelled-run --generation-budget 1800 --max-candidates 16384
```

Nine approved reference exceptions are non-blocking; a new sampling shortfall
still halts. These commands do not resume benchmark inference, replace any of the
500 selected functions, or mark the cancelled run complete. CPU/protocol tests
are local; the full 65,536-position GPU replay must run on the GPU host.

The `Is_Overtoken` column now means agentic looping (DeepEval score < 0.5),
with raw execution-trace scores alongside it. See
README_LOOP_DETECTION.md for score direction, trace coverage, and installation.
