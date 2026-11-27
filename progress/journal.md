# Daily Journal - "learn something new every day"

Format:
```
## YYYY-MM-DD - Topic
- Learned:
- Mistake to avoid:
- Question for tomorrow:
- Trick of the day:
```

## 2026-11-26 - Day 1: level check
- Learned: a sliding window only works when growing the window makes it monotonically worse; negatives break that.
- Mistake to avoid: picking a sliding window for "subarray sum = K" when negatives are allowed.
- Question for tomorrow: how do prefix sums give any subarray sum in O(1)?

## 2026-11-27 - Day 2: prefix sum + hashmap
- Learned: sum(l..r) = P[r+1] - P[l]; a hashmap of earlier totals replaces the brute force's inner loop. Clicked best via brute force first, then removing the inner loop.
- Mistake to avoid: forgetting seen[0] = 1; using count++ instead of adding the frequency.
- Question for tomorrow: re-solve LC 560 from memory.
- Trick of the day: if (auto it = m.find(x); it != m.end()) does the lookup once.
