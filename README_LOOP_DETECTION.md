# Agent-loop detection, SCCDec usage, and error review

`Is_Overtoken` is retained as a column name, with a new definition:

- `1`: DeepEval's Agent Loop Detection score is **strictly below 0.5**.
- `0`: its score is at least 0.5.
- blank: the execution trace is missing or incomplete; the outcome is unknown.

It no longer means context-window exhaustion or hitting an output cap. A token
limit error alone cannot set this flag. Existing archived token-limit labels
are not retrospectively interpreted as loop labels.

## Metric and installation

```bash
python3 -m pip install -e '.[dev,loop-metrics]'
```

The implementation invokes the actual pinned `deepeval==4.3.7`
`AgentLoopDetectionMetric`, synchronously and locally, with its default three
checks, default repetition/similarity thresholds, and a passing threshold of
0.5. It does not approximate the metric or call another LLM. The supported
import in this pinned package is `from deepeval.metrics import
AgentLoopDetectionMetric` (the community import shown on the linked web page
does not export it in this release).

Reports preserve:

| Column | Meaning |
| --- | --- |
| `Is_Overtoken` | New loop-failure flag defined above |
| `Agent_Loop_Score` | DeepEval score; 1 is clean, 0 is severe looping |
| `Is_Loop` | Alias of the same default-threshold failure flag |
| `Agent_Loop_Tool_Repetition` | Identical tool/argument repetition sub-score |
| `Agent_Loop_Reasoning_Stagnation` | Consecutive LLM-output similarity sub-score |
| `Agent_Loop_Call_Graph_Cycles` | Repeated labels on an ancestry path sub-score |
| `Agent_Loop_Reason` | DeepEval explanation or missing-trace explanation |
| `Agent_Loop_Status` | `measured`, `unknown`, or `incomplete_trace` |
| `Agent_Loop_Metric_Version` | Adapter and pinned SDK version |

The weighted score is not an "any repetition" flag: six identical tool calls
alone score 0.6 and therefore give `Is_Overtoken=0`, as explicitly chosen for
this experiment. All component scores and the explanation remain available.
Short LLM responses are handled by DeepEval's own minimum-length rules.

See the [metric documentation](https://deepeval.com/docs/metrics-agent-loop-detection).

## Trace capture and coverage

New generation metadata includes `agent_execution_trace`. Runtime recording
captures agent/refinement boundaries, registry/NOVA model calls, and synchronous
compiler/harness/oracle checks without changing the backend checkout. The
combined runner's request gateway also journals responses from isolated DeGPT
and FidelityGPT clients, using a per-job route and shared local trace directory.
Those responses are merged into the enclosing agent span. Calls already seen
by the registry are not counted twice; journals from older attempts are ignored.

The recorded LLM call count must match the pipeline's reported call count before
a score is published. A mismatch is reported as `incomplete_trace`. Historical
metadata containing only a final answer or an aggregate token total cannot be
used to reconstruct a full trajectory and remains unknown. Cached historical
results must be regenerated to obtain missing traces. The existing legacy
launchers can trace registry/NOVA calls; isolated clients require the combined
runner's gateway for complete model-call coverage.

Coverage is explicitly agent/LLM/oracle boundaries, not every internal helper
inside third-party tools or retrieval libraries. Coroutine resumptions are not
invented as separate tool invocations. The metric evaluates the recorded call
tree and outputs; it cannot prove the absence of unobserved internal cycles.
It is post-run evaluation, not an inference-time stopping mechanism, and it
does not detect token repetition within a lone completion.

Standalone metric invocation does not use `@observe`, a Confident cloud run, or
trace uploading. Anonymous DeepEval telemetry is disabled before importing it.
The original and hidden assertion/case counts are independent of this metric
and retain their existing denominators.

## SCCDec pass-level output tokens

Every relevant result/report now includes:

- `SCCDec_Pass1_Output_Tokens`
- `SCCDec_Pass2_Output_Tokens`
- `SCCDec_Pass1_Status`
- `SCCDec_Pass2_Status`

Counts come from the backend's existing per-pass provider usage, or the captured
individual model-call response when a later step fails. They are never split or
estimated from a combined token total. The existing aggregate `output_tokens`
is preserved. Both passes use SCCDec's configured checkpoint; these are two
generation passes, not two newly substituted models.

Statuses distinguish `completed`, `not_run`, `request_rejected`, `error`, and
`unknown`. A deliberately skipped second pass has zero output tokens. A failed
or rejected request without reported usage remains blank, rather than being
misreported as zero. First-pass output and usage survive second-pass failures.

## Error bundles for every model and pipeline

The common recorder is shared by all eight pipelines. Error review files are
stored under the experiment root (or checkout root for legacy commands):

```text
errors/
  <pipeline>_<functionid>_<opt>/
    <timestamp>_<stage>_<attempt-id>/
      metadata.json
      model_output_01.txt
      model_output_02.txt
      final_output.c
      sidecar_...
```

Function IDs are dataset/split-qualified to distinguish identically numbered
ExeBench functions. Exact identities remain in metadata. Separate attempt
directories prevent retries or different evaluation stages from overwriting
earlier evidence. Files that have no available response are omitted and marked
explicitly in `metadata.json`; no response is fabricated for a pre-model failure.

Bundles retain all available raw model responses and token usage, prompts and
trace, final answer, SCCDec's available sidecars, diagnostic/verdict data, and
exception traceback where available. Credential fields are excluded. Output
files and original accepted sources are copied, never moved or rewritten.

Captured events include input build/representation failures, generation and
worker exceptions, model-request failures, SCCDec recoverable pass-2 fallback,
failed intermediate repair checks even if the final answer succeeds, and final
compilation/assertion/hidden-case failures. Report rows and generation metadata
include artifact paths where applicable. Existing source/preflight eligibility
reports remain available alongside these review artifacts.

Hidden test information is archived only during final evaluation, after answer
freezing, and is never returned to a pipeline for repair.
