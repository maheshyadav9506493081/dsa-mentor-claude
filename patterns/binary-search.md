# Binary Search (on index and on the answer)

**Signals:** sorted data; "minimum X such that..." / "maximum X such that..."; "minimize the maximum" / "maximize the minimum"; the answer range is huge (up to 1e18) but checking one candidate is easy.

**Invariant (the one template to remember):** find the first `x` in `[lo, hi]` where `ok(x)` is true, given `ok` is false...false, true...true.
- Everything `< lo` is known false; everything `>= hi` is known true (or hi is a sentinel).
**Why it works:** each step halves the unknown region while keeping the invariant. The loop ends when `lo == hi`, which is the boundary.
**Break point:** `ok` isn't monotonic (e.g. it goes true, false, true). Then binary search gives garbage. Check monotonicity first: "if x works, does x+1 work?"

```cpp
// first x in [lo, hi] with ok(x) == true; returns hi if none (use hi = max+1 as sentinel)
long long lo = LO, hi = HI;
while (lo < hi) {
    long long mid = lo + (hi - lo) / 2;
    if (ok(mid)) hi = mid;   // mid might be the answer, keep it
    else lo = mid + 1;       // mid is definitely not
}
// lo == hi == answer
```
For "last x with ok true": search for the first x with `!ok`, then subtract 1. Use one template only, and fewer OB errors follow.

**STL:** `lower_bound` = first `>= v`; `upper_bound` = first `> v`.

**Traps:** `mid` overflow; infinite loop from using `mid=(lo+hi)/2` with `lo=mid`; floating-point binary search -> loop 100 times instead of comparing with an epsilon.

**Practice ladder:** Binary Search -> Search Insert Position -> Find Peak Element -> Search in Rotated Sorted Array -> Koko Eating Bananas -> Capacity to Ship Packages -> Split Array Largest Sum -> Median of Two Sorted Arrays -> Kth Smallest in Multiplication Table.
