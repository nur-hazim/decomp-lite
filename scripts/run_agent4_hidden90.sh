#!/usr/bin/env bash
# Ubuntu x86-64. No other recovery pipeline or model is launched.
set -euo pipefail
cd "$(dirname "${BASH_SOURCE[0]}")/.."
action=${1:-all}
if (($#)); then shift; fi
python=${AGENT4_PYTHON:-python3}
dataset=${DATASET:-both}
suite=${HIDDEN_SUITE_ROOT:-data/agent4_hidden90}
run=${HIDDEN_RUN_ROOT:-reports/agent4_hidden90}
backend=${BENCH_ROOT:-$HOME/decompbench-65CB}
shared=(--dataset "$dataset" --suite-root "$suite" --run-root "$run")
cohort=()
if [[ ${ALLOW_INCOMPLETE:-0} == 1 ]]; then cohort=(--allow-incomplete); fi
generate() {
    local code=0
    "$python" -u -m decomplite.hidden generate "${shared[@]}" \
        --workers "${GEN_WORKERS:-4}" --budget "${GEN_BUDGET:-300}" "$@" || code=$?
    # Only an explicit cohort restriction permits short/reference-failing suites.
    if ((code == 1)) && [[ ${ALLOW_INCOMPLETE:-0} == 1 ]]; then return 0; fi
    return "$code"
}
case "$action" in
    plan) "$python" -m decomplite.hidden plan "${shared[@]}" "$@" ;;
    generate) generate "$@" ;;
    verify) "$python" -m decomplite.hidden verify "${shared[@]}" "${cohort[@]}" "$@" ;;
    run) "$python" -u -m decomplite.hidden run "${shared[@]}" "${cohort[@]}" \
        --backend-root "$backend" --workers "${RUN_WORKERS:-4}" "$@" ;;
    evaluate) "$python" -u -m decomplite.hidden run "${shared[@]}" "${cohort[@]}" \
        --phase eval "$@" ;;
    all)
        generate "$@"
        "$python" -m decomplite.hidden verify "${shared[@]}" "${cohort[@]}" "$@"
        "$python" -u -m decomplite.hidden run "${shared[@]}" "${cohort[@]}" \
            --backend-root "$backend" --workers "${RUN_WORKERS:-4}" "$@"
        ;;
    *) echo "usage: $0 {plan|generate|verify|run|evaluate|all} [CLI options]" >&2; exit 2 ;;
esac
