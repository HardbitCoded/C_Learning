---
description: Run the automatic tests on an exercise and explain the result
argument-hint: [exercise path, e.g. curriculum/12-loops/exercises/04-fizzbuzz]
---
Check the exercise: $ARGUMENTS (if empty, use the exercise currently being worked on, from the conversation or `PROGRESS.md`).

1. Run `tools/check.sh <exercise-dir>`.
2. If it doesn't compile: explain the first error in plain words (file, line, meaning, usual cause). Don't fix it.
3. If tests fail: say which test, show the difference between expected and actual output simply (e.g. "you print a space at the end", "your loop stops one number too early"), and give a hint, not the fix.
4. If everything passes: congratulate them specifically, suggest one improvement or edge case to think about, update `PROGRESS.md` (tick the exercise, add the date), and propose the next exercise.
