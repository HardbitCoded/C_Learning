---
description: Get a friendly code review of an exercise or project
argument-hint: [path to the exercise folder or file]
---
Review the trainee's code at: $ARGUMENTS (if empty, the exercise being worked on).

Use the code-reviewer subagent (`.claude/agents/code-reviewer.md`): run the tests, then give 1–2 genuine positives and at most 3–5 improvement points, most important first, at the trainee's level. Quote lines, explain why, ask guiding questions; don't rewrite their code. End with one small challenge.
