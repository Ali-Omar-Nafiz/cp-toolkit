#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m;
    cin >> n >> m;
    vector < int > v(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
    }
    while (m--) {
        int x, y;
        cin >> x >> y;
        int old = v[x];
        v[x] = y;
        vector < int > dp(n + 1, INT_MAX);
        dp[0] = INT_MIN;
        int ans = 1;
        for (int i = 1; i <= n; i++) {
            int j = lower_bound(dp.begin(), dp.end(), v[i]) - dp.begin();
            dp[j] = v[i];
            ans = max(ans, j);
        }
        cout << ans << endl;
        v[x] = old;
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "#TestCase: " << i << endl;
        solve();
    }
    return 0;
}