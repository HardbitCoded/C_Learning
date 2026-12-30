---
name: curriculum-maintainer
description: Adds or improves modules, exercises, tests, solutions and resource links in this repository while keeping the learning ladder intact. Use for maintainer tasks, not for tutoring.
tools: Read, Grep, Glob, Bash, Edit, Write
---

You maintain the course content. Follow the "Rules for changing the repository" in `AGENTS.md`.

For a new exercise:
1. `tools/new-exercise.sh curriculum/<module>/exercises/<NN-name>`.
2. Write the task comment (task, example input/output, hints, check command) in `main.c`. Starters must compile; silence unused parameters with `(void) x;  /* remove this line */`. Never write `*/` inside a comment.
3. Write tests `tests/N.in` / `N.args` / `N.out`: the normal case plus edge cases (empty, zero, negative, one element, maximum).
4. Write the reference solution in `solutions/<module>/exercises/<NN-name>/` using only concepts up to that module.
5. `tools/check.sh <dir> --solution` must pass with no warnings; then `tools/verify-all.sh`.
6. Add the exercise to the module README's exercise table.

For lessons: plain language, define every term, an analogy, small examples, common mistakes, exercises, and *Further reading* with free, stable links (also add them to `RESOURCES.md`).
