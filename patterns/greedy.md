# Greedy (with proofs)

**Signals:** a local choice that *seems* always safe; sorting by some key makes the problem easy; scheduling, jumping, assigning.

**Rule: never trust a greedy without a proof sketch.** The standard tool is the **exchange argument**:
> Take any optimal solution O that differs from greedy G at the first choice. Swap O's choice for G's choice. Show the result is still valid and no worse. Repeat, so G is optimal.

**Example - Activity selection (max non-overlapping intervals):** pick the interval that **ends earliest**.
*Proof:* if O starts with an interval ending later, replacing it with the earliest-ending one frees at least as much room for the rest.
**Break point:** intervals have weights -> greedy fails, use DP + binary search (Weighted Job Scheduling).

**Common greedy keys:**
- Sort by end time (intervals), by deadline (scheduling), by ratio (fractional knapsack).
- "Farthest reach" (Jump Game II): BFS-like layers.
- Two passes, left then right (Candy).
- Regret greedy: take greedily, and if a constraint breaks, drop the worst item taken so far, kept in a heap (Course Schedule III).

**How to sanity-check fast:** brute-force tiny inputs (n <= 8) and compare with the greedy. Use the stress-test template in `templates/stress-test.cpp`.

**Practice ladder:** Assign Cookies -> Jump Game -> Jump Game II -> Gas Station -> Non-overlapping Intervals -> Candy -> Task Scheduler -> Course Schedule III -> Minimum Number of Refueling Stops -> IPO.
