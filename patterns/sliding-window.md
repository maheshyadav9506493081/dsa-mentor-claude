# Sliding Window

**Signals:** "longest/shortest/count of contiguous subarray/substring such that..."; the constraint is *monotonic*: making the window bigger can only make it more invalid (or more valid).

**Invariant:** `[l, r]` is the largest valid window ending at `r` (or the smallest for "shortest" problems).
**Why it works:** if `[l, r]` is invalid, then `[l, r+1]` is also invalid, so `l` never has to move left again. Both pointers move only forward, giving O(n) total.
**Break point:** negative numbers in a "sum <= K" problem (adding an element can make the sum *smaller*, so monotonicity is gone) -> use prefix sums + hashmap, or a deque on prefix sums.

```cpp
// longest window with at most K distinct
unordered_map<int,int> cnt; int l = 0, best = 0;
for (int r = 0; r < n; ++r) {
    cnt[a[r]]++;
    while ((int)cnt.size() > K) {            // shrink until valid
        if (--cnt[a[l]] == 0) cnt.erase(a[l]);
        ++l;
    }
    best = max(best, r - l + 1);
}
```

**Trick:** "exactly K" = atMost(K) - atMost(K-1).

**Traps:** updating the answer before vs after shrinking; forgetting to erase zero counts; fixed vs variable window.

**Practice ladder:** Max Average Subarray I -> Longest Substring Without Repeating -> Longest Repeating Character Replacement -> Permutation in String -> Minimum Window Substring -> Subarrays with K Different Integers -> Sliding Window Maximum (see monotonic deque).
