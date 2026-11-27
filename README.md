<div align="center">

# 🥋 DSA Mentor for Claude

**An AI senior DSA advisor that coaches you from intermediate to advanced. It gives hints instead of answers, and teaches patterns so you understand them instead of memorizing them.**

[![License: MIT](https://img.shields.io/badge/License-MIT-green.svg)](LICENSE)
[![Claude Code](https://img.shields.io/badge/Claude%20Code-agent-orange)](https://docs.claude.com/en/docs/claude-code/overview)
[![C++](https://img.shields.io/badge/C%2B%2B-17%2F20-blue.svg)](patterns/)
[![Patterns](https://img.shields.io/badge/patterns-18-purple)](patterns/INDEX.md)
[![PRs welcome](https://img.shields.io/badge/PRs-welcome-brightgreen.svg)](CONTRIBUTING.md)

[Quick start](#-quick-start) · [Features](#-features) · [Commands](#-commands) · [Patterns](patterns/INDEX.md) · [Roadmap](roadmap/mid-to-advanced.md) · [Contributing](CONTRIBUTING.md)

<!-- Add a demo GIF here: record /hint or /daily running, save it as docs/demo.gif -->
<!-- ![demo](docs/demo.gif) -->

</div>

---

## 🤔 Why this exists

Most people "learn" DSA by reading solutions, so they can solve problems they've seen and freeze on new ones. **DSA Mentor** works the way a good human coach does:

- It **won't spoil the answer.** You get the smallest hint that gets you moving again.
- It explains **why** each pattern works, and what change to a problem **breaks** it.
- It **tracks your mistakes** and tells you honestly where you're weak.
- It gives you **something new to learn every day**.

## ✨ Features

| | Feature | What it does |
|---|---|---|
| 🪜 | **Hint ladder** | 7 levels (clarify → nudge → pattern family → key insight → outline → pseudocode → solution). One level at a time. |
| 🔍 | **Pattern finder** | A 6-question drill that teaches you to *find* the pattern: constraints → complexity → brute force → waste → monotonicity → invariant. |
| 🩺 | **Mistake analyzer** | 11 mistake codes (off-by-one, wrong pattern, overflow, ...), a 3-whys root cause, and a warning when the same mistake keeps coming back. |
| 📅 | **Daily lesson** | Review → concept card → guided problem → solo problem → trick of the day → journal. Has a 20-min mode for busy days. |
| 🧒 | **Explain simply** | Analogy → tiny example → the one rule → code. |
| 👨‍💻 | **Code review** | Senior-interviewer review: correctness, complexity, C++ pitfalls, interview score. |
| 🎤 | **Mock interview** | Timed, in character, with a scorecard and a hire / no-hire verdict. |
| 🔁 | **Spaced review** | Solved problems come back at growing gaps so they stick. |
| 📊 | **Weekly report** | Where you grew, where you're under-growing, and next week's plan. |
| 📚 | **Pattern library** | 18 deep-dives with signal, invariant, proof sketch, break point, C++ template, traps and a practice ladder. |
| 🗺️ | **12-week roadmap** | Two pointers → binary search → stacks/heaps → graphs → DP → trees → segment trees → strings → advanced. |

## 🚀 Quick start

**Option A: Claude Code (full version, with progress files)**
```bash
git clone https://github.com/maheshyadav9506493081/dsa-mentor-claude.git
cd dsa-mentor-claude
claude
```
Then type `/daily 60`.

**Option B: Claude.ai (no install)**
1. Create a Project in Claude.ai.
2. Paste the body of [`.claude/agents/dsa-mentor.md`](.claude/agents/dsa-mentor.md) into the project instructions.
3. Upload the [`patterns/`](patterns/) files as project knowledge.
4. Say: *"Start Day 1."*

## ⌨️ Commands

| Command | Example |
|---|---|
| `/daily [min]` | `/daily 20` |
| `/hint <problem + what you tried>` | `/hint Koko Eating Bananas, I tried brute force` |
| `/pattern <problem>` | `/pattern count subarrays with sum K, negatives allowed` |
| `/analyze <problem + code + verdict>` | `/analyze ... TLE on test 54` |
| `/explain <concept>` | `/explain monotonic stack` |
| `/review-code <code>` | paste your solution |
| `/mock [45\|60] [faang\|cp]` | `/mock 45 faang` |
| `/revise` | today's spaced-repetition reviews |
| `/weekly` | honest progress report |

You can also just talk normally. `CLAUDE.md` sends each request to the right skill.

## 💬 Example

```
You:    /hint 560 Subarray Sum Equals K. I tried a sliding window, it fails.
Sensei: Good instinct to look for something faster than O(n²). Quick check:
        can the numbers be negative here? What does a negative number do to a
        window's sum when you grow it?
You:    ...it can get smaller.
Sensei: Exactly, so shrinking from the left can throw away a valid answer.
        Next idea: if P[i] is the running total, how would you write
        sum(l..r) using P?
```

## 📁 Structure

```
.claude/
  agents/dsa-mentor.md     # mentor persona + session protocol
  skills/<9 skills>/       # one SKILL.md per job
  commands/                # slash commands
patterns/                  # 18 pattern deep-dives + INDEX lookup table
roadmap/                   # 12-week curriculum
progress/                  # your logs: mistakes, weak topics, review queue, journal
templates/                 # write-up, solution header, C++ stress tester
solutions/                 # your accepted solutions, by pattern
```

## 🧩 Pattern library

Two pointers · Sliding window · Prefix sum + hashing · Binary search · Monotonic stack/deque · Heaps · Intervals & sweep line · BFS/DFS · Shortest paths · Union-Find · Topological sort · Trees & LCA · Dynamic programming · Backtracking · Greedy (with proofs) · Fenwick / Segment tree · Strings (KMP, Z, hashing, trie) · Bit manipulation

→ Start at [`patterns/INDEX.md`](patterns/INDEX.md): *what you notice → which pattern → why*.

## 🤝 Contributing

New patterns, problem ladders, translations and other-language templates (Java, Python) are all welcome. See [CONTRIBUTING.md](CONTRIBUTING.md).

## ⭐ Support

If this helps you, **star the repo**. It helps other learners find it.

## 📄 License

[MIT](LICENSE)
