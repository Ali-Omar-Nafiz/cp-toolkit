// Problem: https://codeforces.com/contest/165/problem/E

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
    int N = 64 - __builtin_clzll(4000001);
    vector < int > dp((1ll << N), -1);
    for (auto x: v) {
        dp[x] = x;
    }
    for (int i = 0; i < N; i++) {
        for (int mask = 0; mask < (1ll << N); mask++) {
            if (mask & (1ll << i) && dp[mask] == -1) {
                dp[mask] = dp[mask ^ (1ll << i)];
            }
        }
    }
    int chk = (1ll << N) - 1;
    for (auto x: v) {
        cout << dp[chk ^ x] << " ";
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
