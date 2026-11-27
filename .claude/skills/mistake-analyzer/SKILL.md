---
name: mistake-analyzer
description: Analyze the learner's failed attempts, wrong answers, TLE/MLE and bugs, find the root cause, log it, and find recurring weaknesses. Use when they share a failed solution, say "why is this wrong", "analyze my mistake", or after any attempt that needed many hints.
---

# Mistake Analyzer

Every mistake is data. Find the **root cause**, not just the symptom, then track it over time so the weak spots show up.

## Step 1 - Reproduce
- Find the smallest failing input (try empty, size 1, all-equal, sorted, reverse-sorted, max values, negatives, duplicates).
- Ask the learner to trace their code on it by hand *before* you point at the bug. Finding it themselves builds the debugging skill.

## Step 2 - Classify (pick one primary and any secondaries)
| Code | Category | Typical symptom |
|---|---|---|
| PM | Pattern miss: didn't recognize the technique | No idea, or brute force only |
| WP | Wrong pattern: confident but wrong technique | e.g. sliding window on negative numbers |
| ST | State/definition error (DP or recursion state is wrong or incomplete) | WA on some cases |
| EC | Edge case missed | Fails on empty / single / duplicates |
| OB | Off-by-one / boundary | Loop bounds, `lo<=hi` vs `lo<hi` |
| OV | Overflow / type (`int` vs `long long`, `mid` overflow) | WA on big inputs |
| CX | Complexity misjudged | TLE / MLE |
| IM | Implementation bug (wrong variable, forgot reset, iterator invalidation) | Random WA |
| MR | Misread the problem | Correct code for a different problem |
| GP | Greedy without proof | Passes samples, fails hidden tests |
| EG | Gave up / looked at the solution too early | High hint level, low time spent |

## Step 3 - 3 Whys
Ask "why" three times to reach a cause the learner can act on.
> WA -> `mid` wrong -> used `lo<=hi` with `hi=mid` -> **doesn't have one fixed binary-search template**. Fix: learn the `patterns/binary-search.md` template and the invariant behind it.

## Step 4 - Log it
Append to `progress/mistake-log.md`:
`| date | problem | pattern | code | what happened (1 line) | root cause | fix / rule to remember |`

Update `progress/weakness-map.md`: increase that category's count and adjust the topic score.

## Step 5 - Spot the pattern across mistakes
Read the whole mistake log. If any code appears **3+ times in the last 14 days**, or a topic has a score below 3/5, tell the learner directly:
> "This is the 3rd OB error in binary search this week. That's not bad luck, it's a template gap. Tomorrow's daily lesson will be the binary-search invariant, plus 3 boundary-focused problems."

Then feed this into `daily-lesson` and `spaced-review`.

## Tone
Direct and kind. Say exactly what went wrong and why. Never call a mistake "silly". Frame every one as a fixable gap in a skill.
