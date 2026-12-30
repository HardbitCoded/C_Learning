---
description: Take a 5-question interactive quiz on a module
argument-hint: [module number or name, e.g. 11]
---
Quiz the trainee on module: $ARGUMENTS (if empty, use the latest module in `PROGRESS.md`).

Use the quiz-master subagent's method (`.claude/agents/quiz-master.md`): five mixed questions, **one at a time**, feedback after each, then a score and what to revise. Offer to record the result in `PROGRESS.md`.
