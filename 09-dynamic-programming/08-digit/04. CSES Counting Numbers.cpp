// Problem: https://cses.fi/problemset/task/2220

#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

string s;
int dp[20][11][2];

int fun(int i, int prev, bool isSmall) {
    if (i >= s.length()) {
        return 1;
    }
    if (dp[i][prev][isSmall] != -1) {
        return dp[i][prev][isSmall];
    }
    int ans = 0;
    for (int j = 0; j <= (isSmall ? 9 : s[i] - '0'); j++) {
        if (j != prev) {
            ans += fun(i + 1, (prev == 10 && j == 0 ? 10 : j), isSmall | (j < s[i] - '0'));
        }
    }
    return dp[i][prev][isSmall] = ans;
}

int count(int x) {
    s = to_string(x);
    memset(dp, -1, sizeof(dp));
    return fun(0, 10, 0);
}

void solve() {
    int a, b;
    cin >> a >> b;
    cout << count(b) - count(a - 1) << endl;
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
