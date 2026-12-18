#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    long long n;
    cin >> n;
    long long total = n * (n + 1) / 2;
    long long powers = 0;
    for (long long p = 1; p <= n; p *= 2) {
        powers += p;
        if (p > n / 2) break;
    }
    cout << total - 2 * powers << '\n';
}

int main() {
    fastIO();
    int tc;
    cin >> tc;
    while (tc--) solve();
    return 0;
}
