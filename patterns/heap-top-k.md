# Heaps / Top-K / K-way merge

**Signals:** K-th largest/smallest; top K frequent; merge K sorted lists; running median; scheduling the "next cheapest/earliest" item repeatedly.

**Invariant:** a min-heap of size K holds the K largest items seen so far; its top is the K-th largest.
**Why it works:** any item smaller than the top can't be in the top K, so it's discarded. O(n log K).
**Break point:** K is close to n and you only need the K-th value once -> `nth_element` (average O(n)). Values are in a small range -> bucket counting.

```cpp
priority_queue<int, vector<int>, greater<int>> pq; // min-heap
for (int x : a) { pq.push(x); if ((int)pq.size() > K) pq.pop(); }
// pq.top() = K-th largest

// running median: two heaps
priority_queue<int> lo;                              // max-heap, left half
priority_queue<int, vector<int>, greater<int>> hi;   // min-heap, right half
auto add = [&](int x){
    lo.push(x); hi.push(lo.top()); lo.pop();
    if (hi.size() > lo.size()) { lo.push(hi.top()); hi.pop(); }
};
```

**Traps:** C++ `priority_queue` is a **max**-heap by default; a comparator lambda returns "a has lower priority than b"; lazy deletion (keep a "deleted" counter, skip on pop).

**Practice ladder:** Kth Largest Element -> Top K Frequent Elements -> K Closest Points -> Merge K Sorted Lists -> Find Median from Data Stream -> Task Scheduler -> IPO -> Smallest Range Covering K Lists -> Sliding Window Median.
