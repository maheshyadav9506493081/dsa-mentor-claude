# Dynamic Programming

**Signals:** count ways / min cost / max value / is it possible, over a sequence of *choices*, where the same subproblem comes up many times. Usually brute-force recursion is exponential but has only polynomially many distinct states.

## The 4-step method (write these in words BEFORE coding)
1. **State:** `dp[i][j]` = *exactly* what? (Most DP bugs are a vague state.)
2. **Transition:** what was the last choice? `dp[i] = best over choices of (dp[smaller] + cost)`.
3. **Base cases:** the smallest states, and what "empty" means.
4. **Order + answer:** compute in an order that respects the dependencies; say which cell holds the answer.

**Why it works:** optimal substructure (the best solution contains best sub-solutions) + overlapping subproblems (memoization makes each state cost O(transitions)).
**Break point:** the state would need to remember the whole history (no small summary) -> rethink the state, or it's a backtracking / greedy problem.

## Family map
| Family | State shape | Examples |
|---|---|---|
| Linear | `dp[i]` | Climbing Stairs, House Robber, Decode Ways |
| Knapsack | `dp[i][cap]` -> 1D | 0/1 Knapsack, Partition Equal Subset Sum, Coin Change |
| Two sequences | `dp[i][j]` | LCS, Edit Distance, Distinct Subsequences |
| Grid | `dp[r][c]` | Unique Paths, Min Path Sum, Dungeon Game |
| LIS | `dp[i]` or patience sorting O(n log n) | LIS, Russian Doll Envelopes |
| Interval | `dp[l][r]`, iterate by length | Burst Balloons, Palindrome Partitioning II, Matrix Chain |
| Bitmask | `dp[mask][last]` | TSP, Shortest Path Visiting All Nodes, assign tasks |
| Digit | `dp[pos][tight][state]` | Count numbers <= N with property |
| Tree | `dp[node][taken?]` | House Robber III, max independent set |
| State machine | `dp[i][holding][k]` | Stock buy/sell series |

```cpp
// 0/1 knapsack, 1D: iterate capacity DOWNWARD so each item is used once
vector<long long> dp(W + 1, 0);
for (int i = 0; i < n; ++i)
    for (int c = W; c >= wt[i]; --c)
        dp[c] = max(dp[c], dp[c - wt[i]] + val[i]);
// unbounded knapsack: iterate c UPWARD
```

**Traps:** a wrong iteration direction in 1D compression; uninitialized INF vs 0; counting combinations vs permutations (the loop order of items vs sums decides which); modulo on subtraction.

**Practice ladder:** House Robber -> Coin Change -> Longest Increasing Subsequence -> Partition Equal Subset Sum -> LCS -> Edit Distance -> Best Time to Buy/Sell Stock with Cooldown -> Longest Palindromic Subsequence -> Burst Balloons -> Shortest Path Visiting All Nodes -> CSES DP section (all 19).
