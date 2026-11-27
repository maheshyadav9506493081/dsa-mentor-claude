// Stress test: compare a fast solution against brute force on random small inputs.
// Build: g++ -O2 -std=c++20 stress-test.cpp -o stress && ./stress
#include <bits/stdc++.h>
using namespace std;

mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
int rnd(int lo, int hi) { return uniform_int_distribution<int>(lo, hi)(rng); }

long long fast(const vector<int>& a)  { /* your solution */ return 0; }
long long brute(const vector<int>& a) { /* obviously-correct O(n^3) or 2^n */ return 0; }

int main() {
    for (int it = 1; it <= 100000; ++it) {
        int n = rnd(1, 8);
        vector<int> a(n); for (auto& x : a) x = rnd(-5, 5);
        if (fast(a) != brute(a)) {
            cout << "Mismatch on test " << it << "\nn=" << n << "\n";
            for (int x : a) cout << x << ' ';
            cout << "\nfast=" << fast(a) << " brute=" << brute(a) << "\n";
            return 0;
        }
    }
    cout << "All tests passed\n";
}
