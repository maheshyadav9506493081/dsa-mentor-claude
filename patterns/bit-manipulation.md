# Bit Manipulation

**Signals:** XOR in the statement; "appears once, others twice"; subsets of a small set (n <= 20); powers of two; maximize an XOR/AND/OR; set operations on small universes.

**Why XOR is special:** `x ^ x = 0`, `x ^ 0 = x`, and it's commutative and associative. Pairs cancel out. Also, every bit position is independent, so you can solve per bit and combine.

**Toolkit (C++):**
```cpp
x & (x - 1)        // drop lowest set bit; ==0 -> power of two (x>0)
x & -x             // isolate lowest set bit
__builtin_popcountll(x), __builtin_ctzll(x), __builtin_clzll(x)
(mask >> i) & 1    // test bit i
mask | (1 << i), mask & ~(1 << i), mask ^ (1 << i)
for (int s = m; s; s = (s - 1) & m) { /* every non-empty submask of m */ }   // over all m: O(3^n)
1LL << 40          // never 1 << 40 (int overflow)
```

**Patterns:**
- Single Number family: XOR everything. For "two singles", split them by any set bit of the total XOR.
- Per-bit counting: count how many numbers have bit b set (Single Number II = count mod 3; sum of pairwise XOR).
- Greedy from the highest bit + trie: max XOR pair / max XOR with a limit.
- Bitmask DP: `dp[mask]` over subsets (see `dynamic-programming.md`).
- Gray code: `i ^ (i >> 1)`.

**Practice ladder:** Number of 1 Bits -> Single Number -> Missing Number -> Counting Bits -> Single Number II -> Single Number III -> Subsets (bitmask) -> Maximum XOR of Two Numbers -> Minimum XOR Sum of Two Arrays (bitmask DP) -> Partition to K Equal Sum Subsets.
