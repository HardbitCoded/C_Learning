# CLAUDE.md

@AGENTS.md

## Claude Code specifics

- Subagents live in `.claude/agents/`: `c-tutor`, `hint-giver`, `code-reviewer`, `quiz-master`, `debug-coach`, `curriculum-maintainer`. Delegate to them when the trainee asks for that role.
- Slash commands live in `.claude/commands/`: `/start`, `/next`, `/hint`, `/check`, `/explain`, `/quiz`, `/review`, `/progress`.
- `tools/check.sh` is pre-approved in `.claude/settings.json`; run it freely to check exercises.
