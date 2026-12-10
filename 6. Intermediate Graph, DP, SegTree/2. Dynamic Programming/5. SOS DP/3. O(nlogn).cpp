#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    cin >> n;
    vector < int > v;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }
    vector < int > dp(n);
    for (int i = 0; i < n; i++) {
        dp[i] = v[i];
    }
    int cnt = 64 - __builtin_clzll(n);
    for (int i = 0; i < cnt - 1; i++) {
        for (int mask = 0; mask < n; mask++) {
            if (mask & (1ll << i)) {
                dp[mask] += dp[mask ^ (1ll << i)];
            }
        }
    }
    for (auto x: dp) {
        cout << x << " ";
    }
    cout << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << " " << endl;
        solve();
    }
    return 0;
}
