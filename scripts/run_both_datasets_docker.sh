#!/usr/bin/env bash
# Host-side wrapper. No native Python/toolchain installation is required.
set -euo pipefail
LITE_ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
BENCH_ROOT="${BENCH_ROOT:-$HOME/decompbench-65CB}"
EXEBENCH_ROOT="${EXEBENCH_ROOT:-$HOME/exebench_metrics}"
HUMANEVAL_SUITE="${HUMANEVAL_SUITE:-$LITE_ROOT/data/humaneval}"
RUN_ROOT="${RUN_ROOT:-$LITE_ROOT/data/reruns/vllm64k-nova-original-01}"
METHOD_CONTAINER="${METHOD_CONTAINER:-hazim-ubuntu}"
CONTAINER_PREFIX="${CONTAINER_PREFIX:-hazim}"
RERUN_IMAGE="${RERUN_IMAGE:-decomp-lite-rerun:64k}"
BASE_IMAGE="${BASE_IMAGE:-decomp-lite-exebench-ghidra12}"
action="${1:?usage: run_both_datasets_docker.sh build|prepare|host-check|preflight|smoke|run|evaluate [options]}"
shift
BENCH_ROOT="$(realpath -e "$BENCH_ROOT")"
EXEBENCH_ROOT="$(realpath -e "$EXEBENCH_ROOT")"
HUMANEVAL_SUITE="$(realpath -e "$HUMANEVAL_SUITE")"
RUN_ROOT="$(realpath -m "$RUN_ROOT")"
[[ "$RUN_ROOT" == "$LITE_ROOT/"* ]] || { echo 'RUN_ROOT must be inside the Lite checkout for shared mounts' >&2; exit 2; }
[[ -f "$HUMANEVAL_SUITE/suite.json" ]] || { echo 'Stage the accepted 161-task HumanEval suite first (README_HUMANEVAL.md)' >&2; exit 2; }
if [[ "$action" == build ]]; then
  METHOD_IMAGE="${CONTAINER_PREFIX}-decomplite-method-base:rerun"
  docker tag "$(docker inspect --format '{{.Image}}' "$METHOD_CONTAINER")" "$METHOD_IMAGE"
  exec docker buildx build --builder default --load --platform linux/amd64 -f "$LITE_ROOT/Dockerfile.rerun" \
    --build-context "backend=$BENCH_ROOT" --build-arg "METHOD_IMAGE=$METHOD_IMAGE" \
    --build-arg "BASE_IMAGE=$BASE_IMAGE" -t "$RERUN_IMAGE" "$LITE_ROOT"
fi
case "$action" in prepare|host-check|preflight|smoke|run|evaluate) ;; *) echo "unknown action: $action" >&2; exit 2 ;; esac
GPU_UUID="$(nvidia-smi -i 3 --query-gpu=uuid --format=csv,noheader)"
GPU_NAME="$(nvidia-smi -i 3 --query-gpu=name --format=csv,noheader)"
[[ "$GPU_NAME" == *H200* && "$GPU_UUID" == GPU-* ]] || { echo 'Physical GPU 3 is not an H200' >&2; exit 2; }
mkdir -p "$RUN_ROOT"
mounts=(-v "$LITE_ROOT:$LITE_ROOT" -v "$BENCH_ROOT:$BENCH_ROOT:ro" -v "$EXEBENCH_ROOT:$EXEBENCH_ROOT:ro")
if [[ "$HUMANEVAL_SUITE" != "$LITE_ROOT/"* ]]; then mounts+=(-v "$HUMANEVAL_SUITE:$HUMANEVAL_SUITE:ro"); fi
exec docker run --rm --init --platform linux/amd64 --network host --gpus device=3 \
  -v /var/run/docker.sock:/var/run/docker.sock "${mounts[@]}" \
  -v "${CONTAINER_PREFIX}_decomplite_tokenizers:/root/.cache/huggingface" \
  -e HF_TOKEN -e HUGGING_FACE_HUB_TOKEN -e VLLM_API_KEY \
  -e "DECOMPLITE_GPU_UUID=$GPU_UUID" -e DEEPEVAL_TELEMETRY_OPT_OUT=YES \
  -w "$LITE_ROOT" "$RERUN_IMAGE" \
  python3 -u -m decomplite.rerun "$action" --run-root "$RUN_ROOT" \
    --backend-root "$BENCH_ROOT" --source-root "$EXEBENCH_ROOT" \
    --humaneval-suite "$HUMANEVAL_SUITE" --gpu 3 --sk2-mode swap --prefix "$CONTAINER_PREFIX" "$@"
