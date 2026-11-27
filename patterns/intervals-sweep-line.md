# Intervals & Sweep Line

**Signals:** meetings/rooms/overlaps; merge or insert intervals; "max number of things at the same time"; skyline; covering a line with segments.

**Invariant (merge):** after sorting by start, the current merged block only has to compare with the next interval.
**Invariant (sweep):** process events in coordinate order. The running count = number of active intervals at that point.
**Why it works:** sorting turns a 2D overlap question into a 1D scan where only neighbors interact.
**Break point:** intervals arrive online with queries in between -> ordered set / segment tree over coordinates.

```cpp
sort(v.begin(), v.end());
vector<array<int,2>> merged;
for (auto [s, e] : v) {
    if (merged.empty() || merged.back()[1] < s) merged.push_back({s, e});
    else merged.back()[1] = max(merged.back()[1], e);
}

// max overlap via events
vector<pair<int,int>> ev;
for (auto [s, e] : v) { ev.push_back({s, +1}); ev.push_back({e, -1}); }
sort(ev.begin(), ev.end());   // at the same time, -1 sorts before +1 (half-open intervals)
int cur = 0, best = 0; for (auto [t, d] : ev) best = max(best, cur += d);
```

**Greedy partner:** maximum non-overlapping intervals means sorting by **end** time (see `greedy.md`).

**Traps:** closed vs half-open endpoints (`[1,2]` and `[2,3]` - do they overlap?); tie order in events.

**Practice ladder:** Merge Intervals -> Insert Interval -> Meeting Rooms II -> Non-overlapping Intervals -> Minimum Arrows to Burst Balloons -> Car Pooling -> My Calendar II -> The Skyline Problem.
