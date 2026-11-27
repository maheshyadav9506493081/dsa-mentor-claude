# 12-Week Roadmap: Intermediate -> Advanced

About 1-1.5 h per day. Each week: ~15-20 problems (40% medium, 50% medium-hard, 10% hard). The mentor adjusts the pace based on `progress/weakness-map.md`.

| Week | Theme | Must understand (invariant level) | Milestone |
|---|---|---|---|
| 1 | Two pointers, sliding window, prefix sums | Why monotonicity allows O(n); when negatives break windows | Solve variable-window problems with no hints |
| 2 | Binary search (index + on answer) | One boundary template; predicate monotonicity | Explain why `lo < hi` + `hi = mid` terminates |
| 3 | Monotonic stack/deque, heaps | "Dominated elements never matter" | Largest rectangle in histogram solo |
| 4 | Intervals, sweep line, greedy proofs | Exchange argument | Prove one greedy in writing |
| 5 | Graphs I: BFS/DFS, grids, multi-source BFS, cycle detection | BFS layer = distance | Rotting oranges / word ladder solo |
| 6 | Graphs II: Dijkstra, 0-1 BFS, topo sort, Union-Find | Why Dijkstra fails on negative edges | Course schedule II + network delay solo |
| 7 | DP I: 1D/2D, knapsack, LIS, grid DP | Define state + transition + base case in words first | Write state definitions before code, every time |
| 8 | DP II: interval DP, DP on strings (edit distance, LCS), bitmask DP | What the state "remembers" | Burst balloons / TSP-bitmask with L2 hints max |
| 9 | Trees: DFS patterns, tree DP, LCA, binary lifting, rerooting | Return-values-up vs pass-info-down | Tree diameter + LCA queries solo |
| 10 | Range queries: Fenwick, segment tree, lazy propagation | Decomposing a range into O(log n) nodes | Implement lazy segment tree from memory |
| 11 | Strings: KMP, Z, rolling hash, trie, (suffix array overview) | Prefix-function meaning | KMP from first principles |
| 12 | Advanced mix: digit DP, meet-in-the-middle, SCC/bridges, mock interviews | Choosing among patterns under time pressure | 3 mock interviews at "Hire" or better |

## After week 12
- Weekly virtual contests (Codeforces Div 2 / LeetCode weekly). **Upsolve** every problem you couldn't solve during the contest.
- Keep reviews going in `progress/review-queue.md`.
- Pick a deep area: graphs (flows, matching), advanced DP optimizations (CHT, divide & conquer), or computational geometry.

## Problem sources
LeetCode (tagged lists), Codeforces (rated 1400-2000), CSES Problem Set (best for fundamentals), AtCoder ABC D-F.
