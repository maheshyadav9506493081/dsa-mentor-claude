# Range Queries - Fenwick Tree & Segment Tree

| Need | Structure |
|---|---|
| Static range sum | Prefix sums |
| Static range min/max | Sparse table (O(1) query) |
| Point update + prefix/range sum | Fenwick (BIT) |
| Point update + any associative range query (min, max, gcd) | Segment tree |
| Range update + range query | Lazy segment tree (or 2 BITs for sums) |
| Count inversions / count smaller after self | BIT over compressed values |

**Segment tree invariant:** node `[l, r]` stores `f` of its range. Any query range splits into O(log n) disjoint nodes.
**Fenwick idea:** `i & -i` = the lowest set bit = the length of the block that index i covers.
**Break point:** the operation isn't associative, or you need an "undo" that can't be done -> sqrt decomposition / Mo's algorithm.

```cpp
struct BIT {
    int n; vector<long long> t;
    BIT(int n) : n(n), t(n + 1, 0) {}
    void add(int i, long long v) { for (++i; i <= n; i += i & -i) t[i] += v; }
    long long sum(int i) { long long s = 0; for (++i; i > 0; i -= i & -i) s += t[i]; return s; } // [0..i]
    long long sum(int l, int r) { return sum(r) - (l ? sum(l - 1) : 0); }
};

struct SegTree {                       // point update, range min, iterative
    int n; vector<int> t;
    SegTree(int n) : n(n), t(2 * n, INT_MAX) {}
    void set(int i, int v) { for (t[i += n] = v; i > 1; i >>= 1) t[i >> 1] = min(t[i], t[i ^ 1]); }
    int query(int l, int r) {          // [l, r)
        int res = INT_MAX;
        for (l += n, r += n; l < r; l >>= 1, r >>= 1) {
            if (l & 1) res = min(res, t[l++]);
            if (r & 1) res = min(res, t[--r]);
        }
        return res;
    }
};
```
Learn lazy propagation by writing the recursive version yourself (week 10 milestone).

**Coordinate compression:** `sort + unique + lower_bound` maps values up to 1e9 to the range 0..n-1.

**Practice ladder:** Range Sum Query - Mutable -> Count of Smaller Numbers After Self -> Reverse Pairs -> Count of Range Sum -> My Calendar III -> Falling Squares -> CSES: Dynamic Range Sum/Min, Range Update Queries, Hotel Queries, Polynomial Queries (lazy).
