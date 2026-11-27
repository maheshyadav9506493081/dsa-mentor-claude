# Two Pointers

**Signals:** sorted array (or you can sort it); pair/triplet with a target sum; in-place partition; comparing from both ends (palindrome); merging two sorted sequences.

**Invariant:** every pair outside `[l, r]` is either already counted or provably useless.
**Why it works:** in a sorted array, if `a[l] + a[r] > target`, then `a[r]` is too big with *every* `l' >= l`, so `r--` safely throws away a whole row of pairs. Each step removes O(n) candidates, so there are O(n) steps in total.
**Break point:** unsorted data where sorting loses the info you need (e.g. original indices matter and you need all of them) -> use a hashmap instead.

```cpp
// pairs with sum == target in sorted a
int l = 0, r = (int)a.size() - 1;
while (l < r) {
    long long s = (long long)a[l] + a[r];
    if (s == target) { /* record */ ++l; --r; }
    else if (s < target) ++l;
    else --r;
}
```

**Traps:** skipping duplicates in 3Sum (`while (l<r && a[l]==a[l-1]) ++l;`), overflow in the sum, `l<r` vs `l<=r`.

**Practice ladder:** Two Sum II -> Valid Palindrome II -> 3Sum -> Container With Most Water -> 4Sum -> Trapping Rain Water (two-pointer version) -> Boats to Save People.
