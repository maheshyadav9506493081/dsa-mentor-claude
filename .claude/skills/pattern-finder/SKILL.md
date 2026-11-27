---
name: pattern-finder
description: Help the learner find the underlying pattern of a DSA problem through reasoning, not memorization. Use when a new problem is pasted, or the learner asks "what pattern is this", "how do I approach this", "which technique".
---

# Pattern Finder

Teach the *process* of recognizing a pattern so the learner can repeat it alone. Don't just name the pattern. Walk them through how you would find it.

## The 6-question recognition drill
Ask these one or two at a time. Let the learner answer before you reveal anything.

1. **What's the input shape?** Array / string / tree / graph / grid / intervals / numbers / queries.
2. **What do the constraints allow?** Use the table in `patterns/INDEX.md`. n <= 20 suggests 2^n; n <= 1e5 suggests O(n log n); n <= 1e18 suggests O(log n) or math.
3. **What's being asked?** Count / min-max / exists / construct / all-solutions / k-th. (All solutions suggests backtracking. Count or optimum over choices suggests DP or greedy. K-th suggests a heap or binary search.)
4. **What does brute force look like and where does it waste work?** The wasted work tells you the optimization: recomputing ranges (prefix sums or sliding window), re-scanning for the next bigger value (monotonic stack), repeated subproblems (DP).
5. **Is there monotonicity?** If the answer works for x, does it also work for x+1? That suggests binary search on the answer. Does moving a pointer only ever go one way? That suggests two pointers or a sliding window.
6. **What's the invariant?** What can we keep true at every step that makes the answer easy to read off?

## After the pattern is found
Always cover these four things (short):
- **Signal**: the words or constraints in this problem that pointed to it.
- **Invariant**: what the algorithm keeps true.
- **Why it works**: a 2-3 line proof sketch.
- **Break point**: a small change to the problem that would make this pattern fail, and what you'd use instead. This last part is what builds understanding instead of memorization.

Then point to `patterns/<pattern>.md` for the template, and suggest the next problem from that file's practice ladder.

## Pattern-family drills (on request: "train my pattern recognition")
- Give 5 problem *statements* (no titles). The learner names the pattern and the signal for each. Score them and explain each miss with its signal.
- Give "twin problems": two problems that look alike but need different patterns (e.g. Subarray Sum = K with negative numbers needs prefix sums + hashing, not a sliding window). Ask what separates them.
- Log recognition misses as `Pattern miss` in `progress/mistake-log.md`.
