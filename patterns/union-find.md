# Union-Find (Disjoint Set Union)

**Signals:** "are x and y connected?" with edges only being *added*; counting components dynamically; Kruskal's MST; grouping equal things (accounts merge, equations); offline queries sorted by threshold.

**Invariant:** every set has one root; `find(x)` returns the root of x's set.
**Why it's fast:** path compression + union by size make trees almost flat. The cost is inverse-Ackermann, which is about O(1) in practice.
**Break point:** you need to *delete* edges -> process offline in reverse (deletions become additions), or use dynamic connectivity (advanced).

```cpp
struct DSU {
    vector<int> p, sz;
    DSU(int n) : p(n), sz(n, 1) { iota(p.begin(), p.end(), 0); }
    int find(int x) { while (x != p[x]) x = p[x] = p[p[x]]; return x; }
    bool unite(int a, int b) {
        a = find(a); b = find(b); if (a == b) return false;
        if (sz[a] < sz[b]) swap(a, b);
        p[b] = a; sz[a] += sz[b]; return true;
    }
};
```

**Patterns:** a cycle in an undirected graph means `unite` returned false; Kruskal = sort edges by weight + unite; grid -> index `r*C + c`; weighted DSU (store the ratio/offset to the parent) for "evaluate division".

**Practice ladder:** Number of Provinces -> Redundant Connection -> Accounts Merge -> Number of Islands II -> Min Cost to Connect All Points (Kruskal) -> Satisfiability of Equality Equations -> Evaluate Division (weighted) -> Checking Existence of Edge Length Limited Paths (offline).
