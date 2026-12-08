// Problem: https://atcoder.jp/contests/dp/tasks/dp_o

#include <bits/stdc++.h>

using namespace std;

const int MOD = 1e9 + 7;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int n;
vector < vector < int > > v;
vector < int > dp;

int add(int a, int b) {
    return ((a % MOD) + (b % MOD)) % MOD;
}

int fun(int mask) {
    if (mask == 0) {
        return 1;
    }
    if (dp[mask] != -1) {
        return dp[mask];
    }
    int cur = n - __builtin_popcount(mask);
    int ans = 0;
    for (int j = 0; j < n; j++) {
        if (mask & (1ll << j)) {
            if (v[cur][j]) {
                ans = add(ans, fun(mask ^ (1ll << j)));
            }
        }
    }
    return dp[mask] = ans;
}
void solve() {
    cin >> n;
    v.assign(n, vector < int > (n, 0));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> v[i][j];
        }
    }
    dp.assign(1ll << n, - 1);
    cout << fun((1ll << n) - 1) << endl;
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

