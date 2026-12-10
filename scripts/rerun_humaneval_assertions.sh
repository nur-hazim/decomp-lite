#!/usr/bin/env bash
# Evaluation only: all eight existing HumanEval pipelines; no model/API calls.
set -euo pipefail
cd "$(dirname "${BASH_SOURCE[0]}")/.."
"${AGENT4_PYTHON:-python3}" -u -m decomplite.humaneval_asserts \
  --workers "${RUN_WORKERS:-4}" "$@"
