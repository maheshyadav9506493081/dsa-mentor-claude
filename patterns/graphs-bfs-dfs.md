# Graphs I - BFS / DFS

**Signals:** grid, islands, connected components, "minimum steps/moves" (unweighted), spreading from several sources at once, cycle detection, bipartite check, state-space search (lock combinations, word ladder).

**Invariant (BFS):** nodes leave the queue in non-decreasing order of distance, layer by layer.
**Why it works:** every edge costs 1, so the first time you reach a node is along a shortest path.
**Break point:** weighted edges -> Dijkstra (or 0-1 BFS if the weights are 0/1).

```cpp
// multi-source BFS on grid
int dr[] = {1,-1,0,0}, dc[] = {0,0,1,-1};
vector<vector<int>> dist(R, vector<int>(C, -1)); queue<pair<int,int>> q;
for (auto [r, c] : sources) { dist[r][c] = 0; q.push({r, c}); }
while (!q.empty()) {
    auto [r, c] = q.front(); q.pop();
    for (int d = 0; d < 4; ++d) {
        int nr = r + dr[d], nc = c + dc[d];
        if (nr<0||nc<0||nr>=R||nc>=C||dist[nr][nc]!=-1||g[nr][nc]=='#') continue;
        dist[nr][nc] = dist[r][c] + 1; q.push({nr, nc});
    }
}
```
**Mark visited when you push, not when you pop.** Otherwise nodes get added many times.

**DFS uses:** components, cycle detection in a directed graph (3 colors: white/gray/black), bipartite check (2-coloring), bridges/articulation points (low-link). For deep graphs (1e5+ nodes), use an iterative DFS to avoid a stack overflow.

**State-space BFS:** a node = the full state (e.g. `(r, c, keysMask)`). Visited = set of states.

**Practice ladder:** Number of Islands -> Flood Fill -> Rotting Oranges -> 01 Matrix -> Is Graph Bipartite -> Course Schedule (cycle) -> Word Ladder -> Shortest Path in Binary Matrix -> Shortest Path to Get All Keys -> CSES: Labyrinth, Monsters.
