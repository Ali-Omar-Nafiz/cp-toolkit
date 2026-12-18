#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int n, m;
string a, b;
vector < vector < int > > dp;
vector < vector < pair < int, int > > > nxt;
string ans = "";

void retrive(int i, int j) {
    if (i >= n || j >= m) {
        return;
    }
    if (a[i] == b[j]) {
        ans += a[i];
    }
    retrive(nxt[i][j].first, nxt[i][j].second);
}

void solve() {
    cin >> a >> b;
    n = a.size(), m = b.size();
    dp.assign(n + 1, vector < int > (m + 1, 0));
    nxt.assign(n, vector < pair < int, int > > (m, {0, 0}));
    for (int j = m - 1; j >= 0; j--) {
        for (int i = n - 1; i >= 0; i--) {
            if (a[i] == b[j]) {
                dp[i][j] = 1 + dp[i + 1][j + 1];
                nxt[i][j] = {i + 1, j + 1};
            } else if (dp[i + 1][j] > dp[i][j + 1]) {
                dp[i][j] = dp[i + 1][j];
                nxt[i][j] = {i + 1, j};
            } else {
                dp[i][j] = dp[i][j + 1];
                nxt[i][j] = {i, j + 1};
            }
        }
    }
    int val = dp[0][0];
    retrive(0, 0);
    cout << ans << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": ";
        solve();
        if (i != t) {
            cout << endl;
        }
    }
    return 0;
}
