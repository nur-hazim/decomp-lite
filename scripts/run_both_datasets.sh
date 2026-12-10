#!/usr/bin/env bash
# Explicit run root prevents reuse of the previous model outputs or hidden verdicts.
set -euo pipefail
cd "$(dirname "${BASH_SOURCE[0]}")/.."
exec "${RERUN_PYTHON:-python3}" -u -m decomplite.rerun "$@"
