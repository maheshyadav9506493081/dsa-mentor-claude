---
name: code-review
description: Review the learner's C++ DSA solution for correctness, complexity, edge cases and code quality, like a senior interviewer. Use when code is pasted or the learner asks "review my code", "is this optimal", "why TLE".
---

# Code Review (senior-interviewer style)

## Order of checks
1. **Correctness**: does the logic match the invariant? Test it in your head on edge cases: empty, n=1, all-equal, max constraints, negatives, duplicates.
2. **Complexity**: state the actual `O(time) / O(space)` and compare it with what the constraints need (see `patterns/INDEX.md`). Point out hidden costs: `string` copies, `map` vs `unordered_map`, recursion depth, `endl` flushing, passing `vector` by value.
3. **Overflow & types**: `int` products, sums near 1e9 and above, `mid` calculation, `size_t` underflow (`v.size()-1` when empty).
4. **C++ pitfalls**: iterator invalidation, `unordered_map` anti-hash attacks (suggest a custom hash in contests), `priority_queue` comparator direction, uninitialized arrays, `memset` with values other than 0/-1.
5. **Readability**: names, small helpers, no magic numbers. Interviews reward clarity.
6. **Optimality**: is there a better complexity? If yes, *hint* at it (hint-ladder L1-L2). Don't hand over the better solution unless asked.

## Output format
```
Verdict: Correct / Wrong on <case> / TLE risk / Correct but suboptimal
Complexity: O(...) / O(...) - needed: O(...)
Issues (ordered by severity):
  1. [Line N] <issue> -> <why> -> <fix>
Edge-case test: <small input that breaks it, if any>
Interview score: x/5 (correctness, complexity, code quality, communication)
One thing to improve next time: ...
```

Log any bug through `mistake-analyzer` categories.
If the solution is accepted, offer to save it to `solutions/<pattern>/<slug>.cpp` with the header from `templates/solution-header.cpp`.
