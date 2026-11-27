# Monotonic Stack / Deque

**Signals:** next/previous greater or smaller element; "how far until a bigger one"; histogram rectangles; sum of subarray minimums; sliding-window max/min.

**Invariant:** the stack holds indices whose values are strictly decreasing (for "next greater").
**Why it works:** when `a[i]` arrives, every smaller element on top has found its next greater (it's `a[i]`), and they're also *dominated*: `a[i]` is bigger and later, so they can never be anyone else's answer. Pop them. Each index is pushed and popped once, so O(n).
**Break point:** you need the k-th next greater, or answers over arbitrary ranges -> segment tree / sparse table.

```cpp
vector<int> nge(n, -1); vector<int> st;          // indices, decreasing values
for (int i = 0; i < n; ++i) {
    while (!st.empty() && a[st.back()] < a[i]) { nge[st.back()] = i; st.pop_back(); }
    st.push_back(i);
}

// sliding window max, window k
deque<int> dq; // indices, decreasing values
for (int i = 0; i < n; ++i) {
    while (!dq.empty() && a[dq.back()] <= a[i]) dq.pop_back();
    dq.push_back(i);
    if (dq.front() <= i - k) dq.pop_front();     // expired
    if (i >= k - 1) out.push_back(a[dq.front()]);
}
```

**Contribution trick:** "sum over all subarrays of min" = sum of `a[i] * left[i] * right[i]`, where left/right = how far `a[i]` stays the min. Use `<` on one side and `<=` on the other to avoid double counting with duplicates.

**Traps:** storing values instead of indices; strict vs non-strict comparison with duplicates; circular arrays (loop `2n` with `i % n`).

**Practice ladder:** Next Greater Element I -> Daily Temperatures -> Next Greater Element II -> Online Stock Span -> Largest Rectangle in Histogram -> Maximal Rectangle -> Sum of Subarray Minimums -> Sliding Window Maximum -> Shortest Subarray with Sum at Least K.
