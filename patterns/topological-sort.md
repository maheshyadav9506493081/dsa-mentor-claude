# Topological Sort

**Signals:** prerequisites/dependencies; "valid order"; build systems; detecting a cycle in a *directed* graph; DP on a DAG (longest path, counting paths).

**Invariant (Kahn):** the queue holds exactly the nodes whose dependencies have all been processed.
**Why it works:** every DAG has at least one node with in-degree 0. Removing it leaves another DAG. If at the end you processed fewer than V nodes, there is a cycle.
**Break point:** the graph has cycles but you still need structure -> condense strongly connected components (Tarjan/Kosaraju) into a DAG first.

```cpp
vector<int> indeg(n, 0), order; for (int u = 0; u < n; ++u) for (int v : adj[u]) indeg[v]++;
queue<int> q; for (int i = 0; i < n; ++i) if (!indeg[i]) q.push(i);
while (!q.empty()) {
    int u = q.front(); q.pop(); order.push_back(u);
    for (int v : adj[u]) if (--indeg[v] == 0) q.push(v);
}
bool hasCycle = (int)order.size() != n;
```
Lexicographically smallest order: use a min-heap instead of the queue.

**Practice ladder:** Course Schedule -> Course Schedule II -> Find Eventual Safe States -> Parallel Courses -> Alien Dictionary -> Longest Increasing Path in a Matrix (DAG DP) -> Sequence Reconstruction -> CSES: Course Schedule, Longest Flight Route, Game Routes.
