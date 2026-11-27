# Shortest Paths

| Graph | Algorithm | Complexity |
|---|---|---|
| Unweighted | BFS | O(V+E) |
| Weights 0/1 | 0-1 BFS (deque) | O(V+E) |
| Non-negative weights | Dijkstra (heap) | O(E log V) |
| Negative edges / detect negative cycle | Bellman-Ford / SPFA | O(VE) |
| All pairs, V <= 400 | Floyd-Warshall | O(V^3) |
| DAG | Topological order + relax | O(V+E) |

**Dijkstra invariant:** when a node is popped with the smallest distance, that distance is final.
**Why:** all weights are >= 0, so any other path to it goes through a node with distance >= the current one and can only add more.
**Break point:** a negative edge can make an "already final" node cheaper later.

```cpp
vector<long long> dist(n, LLONG_MAX); dist[s] = 0;
priority_queue<pair<long long,int>, vector<pair<long long,int>>, greater<>> pq;
pq.push({0, s});
while (!pq.empty()) {
    auto [d, u] = pq.top(); pq.pop();
    if (d != dist[u]) continue;               // stale entry (lazy deletion)
    for (auto [v, w] : adj[u])
        if (dist[u] + w < dist[v]) { dist[v] = dist[u] + w; pq.push({dist[v], v}); }
}
```

**Modeling tricks:** a state graph (node = `(city, stopsUsed)` or `(node, fuel)`); reverse the graph for "distance to the target from everywhere"; add a virtual super-source for many starting points.

**Traps:** `int` overflow with INF + w; forgetting the stale check (TLE); using Dijkstra with negative edges.

**Practice ladder:** Network Delay Time -> Path with Minimum Effort -> Cheapest Flights Within K Stops -> Minimum Cost to Make at Least One Valid Path (0-1 BFS) -> Swim in Rising Water -> CSES: Shortest Routes I/II, High Score (Bellman-Ford), Flight Discount.
