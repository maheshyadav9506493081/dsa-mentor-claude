# String Algorithms

| Need | Tool | Complexity |
|---|---|---|
| Find pattern in text | KMP prefix function / Z-function | O(n+m) |
| Many patterns / prefix queries / autocomplete | Trie | O(total length) |
| Compare substrings fast, longest repeated substring (with binary search) | Rolling hash | O(1) per compare |
| Longest palindromic substring | Expand around center O(n^2) / Manacher O(n) | |
| All distinct substrings, suffix order | Suffix array + LCP | O(n log n) |

**Prefix function meaning:** `pi[i]` = length of the longest proper prefix of `s[0..i]` that is also a suffix of it.
**Why KMP works:** on a mismatch, the best fallback is the longest border, which `pi` already stores. The text pointer never moves back.
**Trick:** search for pattern P in T by running the prefix function on `P + '#' + T`. Positions where `pi == |P|` are matches.

```cpp
vector<int> prefix_function(const string& s) {
    int n = s.size(); vector<int> pi(n, 0);
    for (int i = 1; i < n; ++i) {
        int j = pi[i - 1];
        while (j > 0 && s[i] != s[j]) j = pi[j - 1];   // fall back along borders
        if (s[i] == s[j]) ++j;
        pi[i] = j;
    }
    return pi;
}
```

**Rolling hash:** use mod 2^61-1, or two moduli, to avoid collisions (anti-hash tests exist on Codeforces). Choose a random base.

**Trie:**
```cpp
struct Trie { vector<array<int,26>> nx{ {} }; vector<bool> end{false};
  void insert(const string& w){ int u=0; for(char c:w){ int k=c-'a';
      if(!nx[u][k]){ nx[u][k]=nx.size(); nx.push_back({}); end.push_back(false);} u=nx[u][k]; } end[u]=true; } };
```
(Bitwise trie on the bits of numbers gives max XOR pair.)

**Practice ladder:** Implement strStr (KMP) -> Repeated Substring Pattern -> Shortest Palindrome -> Implement Trie -> Word Search II -> Maximum XOR of Two Numbers -> Longest Duplicate Substring (binary search + hash) -> CSES: String Matching, Finding Borders, Finding Periods.
