# Contributing to DSA Mentor

Thanks for helping. This project is meant to help people **understand** DSA, not memorize it, so every contribution should explain *why*, not just *what*.

## Ways to help
- 🧩 **Add a pattern** (e.g. Mo's algorithm, convex hull trick, max flow, sqrt decomposition)
- 🪜 **Improve a practice ladder** (better problem order, more sources like CSES or AtCoder)
- 🐛 **Fix a template bug** or an unclear explanation
- 🌐 **Add templates in other languages** (Java, Python, Rust). Put them in the same pattern file, under a heading for that language.
- 🧠 **Improve a skill**: better hint rules, new mistake codes, new review formats
- 📝 **Docs**: a demo GIF, translations, typo fixes

## Adding a new pattern
1. Create `patterns/<pattern-name>.md` using this structure:
   ```markdown
   # Pattern Name

   **Signals:** what in a problem points here (words, constraints, shapes)
   **Invariant:** what stays true at every step
   **Why it works:** 2-3 line proof sketch
   **Break point:** what change to the problem makes it fail, and what to use instead

   ```cpp
   // short, compiling C++17/20 template with comments
   ```

   **Traps:** common bugs
   **Practice ladder:** 6-10 problems, easy → hard
   ```
2. Add a row to `patterns/INDEX.md` (signal → pattern → why → file).
3. If it fits a roadmap week, mention it in `roadmap/mid-to-advanced.md`.

## Changing a skill or the agent
- Skills live in `.claude/skills/<name>/SKILL.md`. Keep the frontmatter `name` and `description`.
- Keep the core rule: **no spoilers unless the learner asks**.
- If you add a skill, add it to the routing table in `.claude/agents/dsa-mentor.md`, and add a slash command in `.claude/commands/` if it needs one.

## Code rules
- C++ must compile with `g++ -std=c++20 -Wall`.
- Prefer clarity over cleverness. Templates are for learning.
- No copyrighted problem statements. Link to the problem instead.

## Pull request checklist
- [ ] Explanations include the *why* (invariant / proof sketch)
- [ ] Code compiles
- [ ] INDEX / routing table updated if needed
- [ ] No personal data in `progress/` files

## Steps
1. Fork the repo
2. `git checkout -b add-pattern-mos-algorithm`
3. Commit with a clear message: `Add Mo's algorithm pattern`
4. Open a pull request that says what you changed and why

## Code of conduct
Be kind and patient. Everyone here is learning.
