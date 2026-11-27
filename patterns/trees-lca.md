# Trees - DFS patterns, Tree DP, LCA

**Two directions of information:**
- **Bottom-up (return values):** the answer for a node depends on its children (height, diameter, max path sum, subtree DP).
- **Top-down (parameters):** the answer depends on the path from the root (depth, path sum so far, valid BST bounds).
Ask first: "Does this node need info from its children or from its parent?"

**Diameter / max path invariant:** the best path *through* node u = best down-path from the left child + the right child. But the function **returns** only the single best branch.
```cpp
int best = INT_MIN;
int down(TreeNode* u) {            // max path going down from u
    if (!u) return 0;
    int l = max(0, down(u->left)), r = max(0, down(u->right));
    best = max(best, u->val + l + r);   // path bending at u
    return u->val + max(l, r);         // pass one branch up
}
```

**LCA with binary lifting:** `up[j][v]` = the 2^j-th ancestor. Lift the deeper node to the same depth, then lift both while their ancestors differ. O(log n) per query.
```cpp
// after DFS fills depth[] and up[0][]
for (int j = 1; j < LOG; ++j) for (int v = 0; v < n; ++v) up[j][v] = up[j-1][ up[j-1][v] ];
int lca(int a, int b) {
    if (depth[a] < depth[b]) swap(a, b);
    for (int j = LOG-1; j >= 0; --j) if (depth[a] - (1<<j) >= depth[b]) a = up[j][a];
    if (a == b) return a;
    for (int j = LOG-1; j >= 0; --j) if (up[j][a] != up[j][b]) a = up[j][a], b = up[j][b];
    return up[0][a];
}
```
Distance(a,b) = depth[a] + depth[b] - 2*depth[lca].

**Advanced:** rerooting DP (answer for every node as the root in O(n)), Euler tour + segment tree for subtree queries, small-to-large merging.

**Practice ladder:** Max Depth -> Diameter of Binary Tree -> Validate BST -> Binary Tree Max Path Sum -> LCA of Binary Tree -> House Robber III (tree DP) -> Serialize/Deserialize -> Sum of Distances in Tree (rerooting) -> CSES: Company Queries I/II, Distance Queries, Tree Distances I/II.
