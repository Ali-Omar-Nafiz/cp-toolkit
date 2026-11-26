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

int fun(int i, int j) {
    if (i >= n || j >= m) {
        return 0;
    }
    if (dp[i][j] != -1) {
        return dp[i][j];
    }
    int ans = 0;
    if (a[i] == b[j]) {
        ans = 1 + fun(i + 1, j + 1);
        nxt[i][j] = {i + 1, j + 1};
    } else {
        int x = fun(i + 1, j), y = fun(i, j + 1);
        if (x > y) {
            ans = x;
            nxt[i][j] = {i + 1, j};
        } else {
            ans = y;
            nxt[i][j] = {i, j + 1};
        }
    }
    return dp[i][j] = ans;
}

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
    dp.assign(n, vector < int > (m, -1));
    nxt.assign(n, vector < pair < int, int > > (m, {0, 0}));
    int val = fun(0, 0);
    retrive(0, 0);
    cout << ans << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ":" << endl;
        solve();
    }
    return 0;
}
