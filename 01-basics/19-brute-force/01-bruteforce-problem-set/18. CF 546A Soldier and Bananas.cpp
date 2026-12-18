#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    long long k, n, w;
    cin >> k >> n >> w;
    long long cost = k * w * (w + 1) / 2;
    cout << max(0LL, cost - n) << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
