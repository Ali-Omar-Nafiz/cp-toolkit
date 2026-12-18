#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int MOD = 1e9 + 7;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define int long long

int go(int a, int b) {
    if (a == b) {
        return 1;
    }
    int mx = max(a, b);
    int mn = min(a, b);
    return go(mx - mn, mn) + 1;
}

void solve() {
    int a, b;
    cin >> a >> b;
    int ans = go(a, b) - 1;
    cout << ans << "\n";
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        solve();
    }
    return 0;
}