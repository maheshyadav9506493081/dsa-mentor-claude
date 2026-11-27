/*
 * Problem : 560. Subarray Sum Equals K - https://leetcode.com/problems/subarray-sum-equals-k/
 * Pattern : Prefix sum + hashmap
 * Time    : O(n)      Space: O(n)
 * Insight : sum(l..r) = P[r+1] - P[l], so count the earlier running totals equal to (total - k).
 *           Seed the map with {0: 1} so subarrays starting at index 0 are counted.
 *           A sliding window fails here because negative numbers break monotonicity.
 * Hints   : L5        Date: 2026-11-27
 * Checks  : Accepted on LeetCode; matched brute force on 200,000 random tests
 *           (negatives, zeros, k = 0); all-zero n = 20000 in about 0.2 ms.
 * Review  : next time, use long long for pre_sum, do one lookup with the find() iterator,
 *           and rename the map to "seen".
 */
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        std::unordered_map<long long, int> count;
        count[0] = 1;
        int pre_sum = 0;
        int ans = 0;
        for (auto x : nums) {
            pre_sum += x;
            if (count.find(pre_sum - k) != count.end()) {
                ans += count[pre_sum - k];
            }
            count[pre_sum]++;
        }
        return ans;
    }
};
