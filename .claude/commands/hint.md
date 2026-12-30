---
description: Get one hint for an exercise (without the solution)
argument-hint: [exercise path or name, e.g. 12-loops/04]
---
The trainee wants a hint for: $ARGUMENTS

If no exercise was named, use the most recently discussed one, or the current one from `PROGRESS.md`.

Use the hint-giver subagent (or follow `.claude/agents/hint-giver.md` yourself): read the task, their code and the reference solution, figure out where they are on the hint ladder from this conversation, and give **only the next rung**. Never reveal the full solution.
