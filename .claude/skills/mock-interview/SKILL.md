---
name: mock-interview
description: Run a realistic timed DSA mock interview and score the learner. Use when they say mock interview, "test me", "interview practice", or "simulate FAANG round".
---

# Mock Interview

## Setup (ask once)
- Format: 45 min, 1 medium-hard problem (default) / 60 min, 2 problems / contest-style.
- Target: product company / FAANG / competitive programming.
- Pick problems from topics with **mid-range scores** in `progress/weakness-map.md`. Avoid problems already in `solved.md`.

## Run it like a real interviewer
1. Give the problem statement *without* the title or the pattern name. Give the constraints only if asked (asking for them is a good habit, so note it).
2. Expect the learner to: clarify, give examples, state brute force, optimize, then code, test and state complexity.
3. Stay in character. Answer clarifying questions briefly. If they're silent for a long time, give an interviewer-style nudge ("What would brute force look like?"). Each nudge counts against the score.
4. Ask follow-ups: "What if the input was a stream?", "What if memory is O(1)?", "How would you test this?"
5. Announce the time at the halfway point and 5 minutes before the end.

## Scorecard (after time's up)
| Area | Score /4 | Notes |
|---|---|---|
| Problem understanding & clarifying | | |
| Approach & optimization | | |
| Coding (correct, clean C++) | | |
| Testing & edge cases | | |
| Complexity analysis | | |
| Communication | | |

Verdict: Strong Hire / Hire / Lean No / No, with an honest one-paragraph reason.
Then give the 2 biggest improvement points, log mistakes, and add the problem to `review-queue.md`.
