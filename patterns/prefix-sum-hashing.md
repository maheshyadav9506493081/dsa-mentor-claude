# Prefix Sums + Hashing

**Signals:** subarray sum/xor/count equals K; negatives allowed; many range-sum queries on static data; "balanced" subarrays (equal 0s and 1s, so map 0 -> -1).

**Invariant:** `P[i] = a[0] + ... + a[i-1]`, so `sum(l..r) = P[r+1] - P[l]`.
**Why it works:** "a subarray ending at r has sum K" means "some earlier prefix equals P[r+1] - K". The hashmap answers that in O(1).
**Break point:** you need min/max over a range instead of sum -> a sparse table or segment tree (min doesn't subtract).

```cpp
unordered_map<long long,int> seen{{0, 1}}; long long p = 0; long long ans = 0;
for (int x : a) {
    p += x;
    if (auto it = seen.find(p - K); it != seen.end()) ans += it->second;
    seen[p]++;
}
```

**Extensions:** 2D prefix sums (`S[i][j] = a + S[i-1][j] + S[i][j-1] - S[i-1][j-1]`), difference arrays for range-add (`d[l]+=v; d[r+1]-=v`), prefix modulo for "divisible by K" (normalize: `((p%K)+K)%K`).

**Traps:** forgetting the `{0,1}` seed; negative modulo in C++; int overflow.

**Practice ladder:** Range Sum Query Immutable -> Subarray Sum Equals K -> Contiguous Array -> Subarray Sums Divisible by K -> Range Sum Query 2D -> Count Submatrices with Sum Target -> Corporate Flight Bookings (difference array).
