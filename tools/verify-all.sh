#!/usr/bin/env bash
# verify-all.sh - maintainer tool: every reference solution must pass its tests
# and every starter file must at least compile.
set -u
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT"
ok=0; bad=0
for tests in $(find curriculum -type d -name tests | sort); do
  ex="$(dirname "$tests")"
  if tools/check.sh "$ex" --solution > /tmp/c-learning-verify.log 2>&1; then
    ok=$((ok+1))
  else
    bad=$((bad+1)); echo "SOLUTION FAILS: $ex"; cat /tmp/c-learning-verify.log
  fi
done
# Starters must compile (they are allowed to fail the tests).
for ex in $(find curriculum -path '*/exercises/*' -name main.c -exec dirname {} \; | sort); do
  if ! cc -std=c11 -fsyntax-only -I"$ex" "$ex"/*.c 2>/tmp/c-learning-verify.log; then
    bad=$((bad+1)); echo "STARTER DOES NOT COMPILE: $ex"; cat /tmp/c-learning-verify.log
  fi
done
echo "solutions passing: $ok, problems: $bad"
[ $bad -eq 0 ]
