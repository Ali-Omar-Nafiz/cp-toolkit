#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < int > coins;
vector < vector < int > > dp;

int fun(int n, int v) {
    if (v == 0) {
        return 0;
    }
    if (v < 0) {
        return INT_MAX;
    }
    if (dp[n][v] != -1) {
        return dp[n][v];
    }
    int ans = INT_MAX;
    for (int i = 0; i < coins.size(); i++) {
        int cur = fun(i, v - coins[n]);
        ans = min(ans, cur);
    }
    if (ans != INT_MAX) {
        ans++;
    }
    dp[n][v] = ans;
    return dp[n][v];
}

void solve() {
    int n, v;
    cin >> n >> v;
    coins.assign(n, 0);
    dp.assign(n, vector < int > (v + 1, -1));
    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }
    int ans = INT_MAX;
    for (int i = 0; i < n; i++) {
        int cur = fun(i, v);
        ans = min(cur, ans);
    }
    cout << ans << endl;
}

signed main() {
    FAST_IO;

    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "#Case: " << i << ": " << endl;
        solve();
    }
    return 0;
}