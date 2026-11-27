---
name: daily-lesson
description: Plan and deliver the learner's daily DSA session so they learn something new every day. Use when they say daily, "what today", "start session", "teach me something new", or open a session with no specific problem.
---

# Daily Lesson (about 60-90 min, adjustable)

Read `progress/profile.md` (current roadmap week), `progress/weakness-map.md` and `progress/review-queue.md` first.

## How to pick today's topic
1. If the weakness map shows a red flag (3+ repeats of one mistake code), do a **repair day** on it.
2. Otherwise, follow `roadmap/mid-to-advanced.md` for the current week.
3. Every 7th day is a **mixed day**: random problems with the titles hidden, to practice pattern recognition.

## Session structure
1. **Warm-up review (10 min)**: one item due in `review-queue.md`. The learner explains the key insight from memory, then re-solves the problem or sketches the solution.
2. **Concept card (10-15 min)**: one new idea. Use this format:
   - *Idea in one line*
   - *Tiny example* walked by hand
   - *Invariant + why it works*
   - *C++ snippet* (short)
   - *Where it shows up* (2-3 problem types)
   - *Break point*
3. **Guided problem (20-30 min)**: one problem on today's concept, using `hint-ladder`.
4. **Solo problem (20-30 min)**: one slightly harder problem, no hints unless asked. Timed.
5. **Trick of the day (2 min)**: one small, high-value C++ or algorithm trick (e.g. `__builtin_popcountll`, coordinate compression, `lo + (hi-lo)/2`, iterating submasks with `s=(s-1)&m`, 0-1 BFS with a deque).
6. **Journal (3 min)**: the learner writes 3 lines in `progress/journal.md`: *Learned / Mistake to avoid / Question for tomorrow*.

## Short-day mode
If the learner says "only 20 min": concept card + trick of the day + one review item.

## Rules
- Never repeat a concept card already in the journal. Check first.
- Difficulty: aim for the problem they can solve about 60-70% of the time (stretch zone).
- Everything gets logged: problems go to `solved.md`, mistakes to the mistake-analyzer, the new item to `review-queue.md`.
