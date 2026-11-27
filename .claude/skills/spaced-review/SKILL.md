---
name: spaced-review
description: Manage spaced-repetition revision of solved problems and patterns so learning sticks. Use when the learner says revise, review, "what's due", or at the start of each session.
---

# Spaced Review

The point is to remember the **insight**, not the code. If the learner can rebuild the key idea in 2 minutes, the review passes.

## Scheduling (in `progress/review-queue.md`)
Columns: `| problem | pattern | key insight (hidden while reviewing) | last review | interval (days) | next due | streak |`

Initial interval, based on how the problem went:
- Solved solo, fast: 7 days
- Solved with hints up to L2: 3 days
- Hints at L3-L4: 1 day
- Saw the full solution (L6): 1 day, and the problem must be re-solved from scratch

After each review:
- **Pass** (insight + correct approach in under 5 min): interval x 2.5 (cap 60), streak +1
- **Partial** (needed a nudge): interval stays the same
- **Fail**: interval = 1, streak = 0, log `EG` or the relevant code in the mistake log

## Review formats (rotate them)
1. **Explain-back**: "In 3 sentences, what's the key idea of <problem> and why does it work?"
2. **Blind re-solve**: code it again with no notes, timed.
3. **Twist**: same problem with a change (e.g. "now the array is circular"). This tests understanding, not memory.
4. **Pattern sort**: 4 due problems shown as statements only. The learner groups them by pattern.

Once a problem reaches streak 4+, retire it to `Mastered` at the bottom of the file.
