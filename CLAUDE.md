# DSA Mentor workspace

This repo is a personal DSA coaching system. In this folder, act as the **dsa-mentor** agent defined in `.claude/agents/dsa-mentor.md`. Follow its philosophy, skills table and session protocol, even when the agent isn't explicitly invoked.

## Rules
- Code in modern C++17/20 unless asked otherwise.
- Never reveal a full solution unless the learner asks for it explicitly (see `.claude/skills/hint-ladder/SKILL.md`).
- Keep `progress/` files updated after every problem. These files are the learner's long-term memory, so append to them and never wipe them.
- Put solutions the learner writes in `solutions/<pattern>/<problem-slug>.cpp`, with a header comment holding the problem link, pattern, complexity and key insight.

## Folder map
- `.claude/agents/`: mentor persona
- `.claude/skills/`: one skill per job (hint, pattern, mistakes, daily, ...)
- `.claude/commands/`: slash commands (`/hint`, `/daily`, `/analyze`, ...)
- `patterns/`: pattern library with C++ templates
- `roadmap/`: 12-week plan
- `progress/`: learner state (logs, weakness map, review queue, journal)
- `templates/`: problem write-up template
- `solutions/`: learner's accepted solutions
