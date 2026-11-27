# Pattern Index - signal -> pattern lookup

Use this to **reason** your way to a pattern, not to memorize. Each row says *what you notice* and *why it points there*.

## 1. Constraints -> target complexity (about 1e8 simple ops per second)

| n up to | Target | Usually means |
|---|---|---|
| 10-12 | O(n!) / O(n * 2^n * n) | permutations, brute-force backtracking |
| 20 | O(2^n * n) | bitmask DP, subset enumeration, meet-in-the-middle (n<=40) |
| 100-500 | O(n^3) | interval DP, Floyd-Warshall, 3-nested DP |
| 5,000 | O(n^2) | 2D DP, all pairs |
| 1e5 - 2e5 | O(n log n) | sort, heap, binary search, segment tree, two pointers |
| 1e6 - 1e7 | O(n) | linear scan, prefix sums, monotonic stack, KMP/Z |
| 1e9 - 1e18 | O(log n) / O(sqrt n) / O(1) | binary search on answer, math, matrix exponentiation, digit DP |

## 2. Problem signals -> pattern

| You notice... | Think | Why | Deep dive |
|---|---|---|---|
| Sorted array, pair/triplet with a target sum | Two pointers | Moving one pointer can only push the sum one way | `two-pointers.md` |
| Contiguous subarray/substring with a constraint, all values >= 0 | Sliding window | Growing the window makes it "worse" in one direction (monotonic) | `sliding-window.md` |
| Subarray sum = K, negatives allowed | Prefix sum + hashmap | sum(l..r) = P[r] - P[l-1] | `prefix-sum-hashing.md` |
| "Minimum max" / "maximum min" / "smallest x such that..." | Binary search on answer | If x is feasible, x+1 is too (monotonic) | `binary-search.md` |
| Next greater/smaller, histogram, span | Monotonic stack | Hidden elements can never be the answer again | `monotonic-stack-queue.md` |
| Max/min of every window of size k | Monotonic deque | Same idea, with expiry by index | `monotonic-stack-queue.md` |
| Top-K, K-th largest, merge K sorted lists, median of a stream | Heap | Only the boundary elements matter | `heap-top-k.md` |
| Intervals, meetings, overlaps, rooms | Sort + sweep line | After sorting, only the neighbor or the current end matters | `intervals-sweep-line.md` |
| Grid/graph, shortest path, unweighted | BFS | BFS visits nodes in order of distance | `graphs-bfs-dfs.md` |
| Weighted shortest path, non-negative weights | Dijkstra | The settled node with the smallest distance is final | `shortest-paths.md` |
| Edge weights 0/1 | 0-1 BFS (deque) | Dijkstra with a two-level queue | `shortest-paths.md` |
| "Are connected", merging groups, dynamic connectivity, Kruskal | Union-Find | Near-O(1) merge and find | `union-find.md` |
| Dependencies, ordering, "prerequisites", cycle in a directed graph | Topological sort | A DAG has a node with in-degree 0 | `topological-sort.md` |
| Tree, path between nodes, ancestor queries | DFS / LCA / binary lifting | Every path goes through the LCA | `trees-lca.md` |
| Count ways / min cost / max value over choices with overlapping subproblems | DP | Optimal substructure + reuse | `dynamic-programming.md` |
| "All combinations / permutations / subsets", n small | Backtracking | Explore the decision tree, prune early | `backtracking.md` |
| Local choice seems always safe; you can argue it with an exchange | Greedy | An exchange argument proves it | `greedy.md` |
| Range query + point/range update, many queries | Fenwick / segment tree | log n per op by splitting the range into blocks | `segment-fenwick.md` |
| Pattern matching, repeated substrings, prefixes | KMP / Z / rolling hash / trie | Reuse previous matches | `strings.md` |
| XOR, subsets, "single number", powers of two | Bit manipulation | Bits are independent | `bit-manipulation.md` |

## 3. Twin traps (look alike, solved differently)
- Subarray sum = K: **all positive** uses a sliding window; **with negatives** uses prefix sums + hashmap.
- Longest increasing subsequence (subsequence: DP / patience sort) vs longest increasing **subarray** (one pass).
- Shortest path: **unweighted** uses BFS; **0/1 weights** use 0-1 BFS; **non-negative** uses Dijkstra; **negative edges** use Bellman-Ford.
- Coin change: **min coins** is DP (greedy fails for arbitrary coin sets); **canonical coins** like 1,2,5,10 work with greedy.
- Activity selection: sort by **end** time (greedy). Weighted version: DP + binary search.
