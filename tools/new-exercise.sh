#!/usr/bin/env bash
# new-exercise.sh - scaffold a new exercise (for maintainers and agents).
# Usage: tools/new-exercise.sh curriculum/12-loops/exercises/07-my-exercise
set -eu
[ $# -eq 1 ] || { echo "Usage: $0 curriculum/<module>/exercises/<NN-name>"; exit 2; }
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
EX="$1"; REL="${EX#curriculum/}"
mkdir -p "$ROOT/$EX/tests" "$ROOT/solutions/$REL"
cat > "$ROOT/$EX/main.c" <<'C'
/*
 * Exercise: <title>
 *
 * Task:
 *   <describe what to read and what to print>
 *
 * Example:
 *   input:  ...
 *   output: ...
 *
 * Check it:  tools/check.sh <this folder>
 */
#include <stdio.h>

int main(void) {
    /* TODO: write your code here */
    return 0;
}
C
cp "$ROOT/$EX/main.c" "$ROOT/solutions/$REL/main.c"
: > "$ROOT/$EX/tests/1.in"; : > "$ROOT/$EX/tests/1.out"
echo "Created $EX (edit main.c, tests/, and solutions/$REL/main.c)"
