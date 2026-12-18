#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long


void solve() {
    string a, b, c;
    cin >> a >> b >> c;
    int n = a.size(), m = b.size();
    vector < vector < int > > dp(n + 1, vector < int > (m + 1));
    vector < vector < pair < int, int > > > nxt(n + 1, vector < pair < int, int > > (m + 1));
    for (int j = m - 1; j >= 0; j--) {
        for (int i = n - 1; i >= 0; i--) {
            if (a[i] == b[j]) {
                dp[i][j] = 1 + dp[i + 1][j + 1];
                nxt[i][j] = {i + 1, j + 1};
            } else {
                if (dp[i + 1][j] > dp[i][j + 1]) {
                    dp[i][j] = dp[i + 1][j];
                    nxt[i][j] = {i + 1, j};
                } else {
                    dp[i][j] = dp[i][j + 1];
                    nxt[i][j] = {i, j + 1};
                }
            }
        }
    }
    string ans = "";
    int x = 0, y = 0;
    while (x < n && y < m) {
        if (a[x] == b[y]) {
            ans += a[x];
        }
        auto [u, v] = nxt[x][y];
        x = u, y = v;
    }
    int l = 0, minus = 0;
    string cur = "";
    map < int, int > mp;
    for (int r = 0; r < ans.size(); r++) {
        cur += ans[r];
        if (r - l + 1 - minus == c.size()) {
            if (cur == c) {
                cur.pop_back();
                mp[r]++;
                minus++;
            } else {
                l++;
            }
        }
    }
    if (minus == ans.size()) {
        cout << 0 << endl;
        return;
    }
    for (int i = 0; i < ans.size(); i++) {
        if (!mp[i]) {
            cout << ans[i];
        }
    }
    cout << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": ";
        solve();
    }
    return 0;
}