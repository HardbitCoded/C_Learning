#!/usr/bin/env bash
# check.sh - compile an exercise and run its automatic tests.
#
# Usage:
#   tools/check.sh <exercise-folder>             # check YOUR code
#   tools/check.sh <exercise-folder> --solution  # check the reference solution
#
# Example:
#   tools/check.sh curriculum/11-conditionals/exercises/01-even-or-odd
#
# How the tests work:
#   Every exercise has a tests/ folder. For each test number N:
#     tests/N.in    what is typed into your program (optional)
#     tests/N.args  command-line arguments (optional)
#     tests/N.out   exactly what your program must print
#   Your program runs from inside the exercise folder.

set -u

RED=$'\033[31m'; GREEN=$'\033[32m'; YELLOW=$'\033[33m'; BOLD=$'\033[1m'; RESET=$'\033[0m'
if [ ! -t 1 ]; then RED=""; GREEN=""; YELLOW=""; BOLD=""; RESET=""; fi

if [ $# -lt 1 ]; then
  echo "Usage: tools/check.sh <exercise-folder> [--solution]"
  exit 2
fi

ROOT="$(cd "$(dirname "$0")/.." && pwd)"
if [ ! -d "$1" ]; then
  echo "${RED}Folder not found:${RESET} $1"
  exit 2
fi
EX_DIR="$(cd "$1" && pwd)"
MODE="exercise"
[ "${2:-}" = "--solution" ] && MODE="solution"

SRC_DIR="$EX_DIR"
if [ "$MODE" = "solution" ]; then
  REL="${EX_DIR#"$ROOT"/curriculum/}"
  SRC_DIR="$ROOT/solutions/$REL"
  if [ ! -d "$SRC_DIR" ]; then
    echo "${RED}No reference solution at${RESET} $SRC_DIR"
    exit 2
  fi
fi

shopt -s nullglob
SOURCES=("$SRC_DIR"/*.c)
if [ ${#SOURCES[@]} -eq 0 ]; then
  echo "${RED}No .c files found in${RESET} $SRC_DIR"
  exit 2
fi

CC="${CC:-cc}"
CFLAGS="-std=c11 -Wall -Wextra -pedantic -g"
BUILD="$(mktemp -d "${TMPDIR:-/tmp}/c-learning.XXXXXX")"
trap 'rm -rf "$BUILD"' EXIT
PROG="$BUILD/program"

# Sanitizers catch memory mistakes (out-of-bounds, use-after-free, overflow).
# Use them when the compiler supports them.
SAN="-fsanitize=address,undefined -fno-omit-frame-pointer"
echo 'int main(void){return 0;}' > "$BUILD/probe.c"
if ! $CC $SAN "$BUILD/probe.c" -o "$BUILD/probe" >/dev/null 2>&1; then
  SAN=""
fi

echo "${BOLD}Compiling${RESET} ${SRC_DIR#"$ROOT"/}"
if ! $CC $CFLAGS $SAN -I"$SRC_DIR" -o "$PROG" "${SOURCES[@]}" -lm 2> "$BUILD/compile.txt"; then
  cat "$BUILD/compile.txt"
  echo
  echo "${RED}✗ Your code did not compile.${RESET} Read the FIRST error above: it shows file:line:column."
  exit 1
fi
if [ -s "$BUILD/compile.txt" ]; then
  cat "$BUILD/compile.txt"
  echo "${YELLOW}⚠ Compiled, but with warnings. Warnings are often real bugs: try to fix them.${RESET}"
fi

TESTS=("$EX_DIR"/tests/*.out)
if [ ${#TESTS[@]} -eq 0 ]; then
  echo "${YELLOW}This exercise has no automatic tests. Run it yourself:${RESET} $PROG"
  exit 0
fi

# Run a command with a time limit (works on macOS and Linux).
run_limited() { perl -e 'alarm shift; exec @ARGV or die "exec failed: $!"' "$@"; }

pass=0; fail=0
for expected in "${TESTS[@]}"; do
  name="$(basename "$expected" .out)"
  input="$EX_DIR/tests/$name.in"; [ -f "$input" ] || input=/dev/null
  args=()
  if [ -f "$EX_DIR/tests/$name.args" ]; then
    read -r -a args < "$EX_DIR/tests/$name.args"
  fi

  ( cd "$EX_DIR" && run_limited 5 "$PROG" ${args[@]+"${args[@]}"} < "$input" ) \
      > "$BUILD/actual.txt" 2> "$BUILD/stderr.txt"
  status=$?

  # Ignore spaces at the end of lines and blank lines at the end of output.
  normalize() { sed -e 's/[[:space:]]*$//' "$1" | sed -e :a -e '/^\n*$/{$d;N;ba' -e '}'; }
  normalize "$BUILD/actual.txt" > "$BUILD/a.txt"
  normalize "$expected" > "$BUILD/e.txt"

  if [ $status -eq 0 ] && cmp -s "$BUILD/a.txt" "$BUILD/e.txt"; then
    echo "${GREEN}✓ test $name passed${RESET}"
    pass=$((pass + 1))
  else
    fail=$((fail + 1))
    echo "${RED}✗ test $name failed${RESET}"
    if [ "$input" != /dev/null ]; then
      echo "  ${BOLD}input:${RESET}"; sed 's/^/    /' "$input"
    fi
    [ ${#args[@]} -gt 0 ] && echo "  ${BOLD}arguments:${RESET} ${args[*]}"
    if [ $status -eq 142 ]; then
      echo "  ${RED}Your program took more than 5 seconds (infinite loop? waiting for input?).${RESET}"
    elif [ $status -ne 0 ]; then
      echo "  ${RED}Your program ended with exit code $status (it crashed or main did not return 0).${RESET}"
    fi
    echo "  ${BOLD}expected output:${RESET}"; sed 's/^/    /' "$BUILD/e.txt"
    echo "  ${BOLD}your output:${RESET}";     sed 's/^/    /' "$BUILD/a.txt"
    if [ -s "$BUILD/stderr.txt" ]; then
      echo "  ${BOLD}error messages:${RESET}"; head -n 25 "$BUILD/stderr.txt" | sed 's/^/    /'
    fi
  fi
done

echo
if [ $fail -eq 0 ]; then
  echo "${GREEN}${BOLD}All $pass tests passed. Well done!${RESET}"
  exit 0
else
  echo "${RED}${BOLD}$fail of $((pass + fail)) tests failed.${RESET} Compare 'expected' and 'your output' line by line."
  exit 1
fi
