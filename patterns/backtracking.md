# Backtracking

**Signals:** "generate all" subsets/permutations/combinations/partitions; place items under constraints (N-Queens, Sudoku); n is small (<= 15-20); the output itself can be exponential.

**Invariant:** the current partial solution `path` is always valid. Each recursive level makes one decision, then **undoes** it.
**Why it works:** it's a DFS over the decision tree. Pruning cuts subtrees that can't lead to a valid or better answer.
**Break point:** only a count or optimum is asked and states repeat -> memoize, which turns it into DP.

```cpp
vector<int> path; vector<vector<int>> res;
void go(int start, int remain) {               // combination sum style
    if (remain == 0) { res.push_back(path); return; }
    for (int i = start; i < n && a[i] <= remain; ++i) {     // a sorted -> prune
        if (i > start && a[i] == a[i-1]) continue;          // skip duplicates at the same level
        path.push_back(a[i]);
        go(i + 1, remain - a[i]);
        path.pop_back();                                    // undo
    }
}
```

**Pruning toolkit:** sort first; break when the remaining sum is impossible; bitmasks for used columns/diagonals; choose the most constrained cell first (Sudoku).

**Practice ladder:** Subsets -> Permutations -> Combination Sum -> Subsets II / Combination Sum II (duplicates) -> Palindrome Partitioning -> Word Search -> N-Queens -> Sudoku Solver -> Word Search II (with trie).
