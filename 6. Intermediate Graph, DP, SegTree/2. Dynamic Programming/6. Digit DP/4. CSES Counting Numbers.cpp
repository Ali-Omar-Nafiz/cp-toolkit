// Problem: https://cses.fi/problemset/task/2220

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int a, b;
string s;
int dp[20][11][2];

// prev = 10 means no non-zero digit has been placed yet (leading zeros)
int fun(int i, int prev, bool isSmall) {
    if (i >= s.size()) {
        return 1;
    }
    int &ret = dp[i][prev][isSmall];
    if (ret != -1) {
        return ret;
    }
    ret = 0;
    int hi = isSmall ? 9 : s[i] - '0';
    for (int j = 0; j <= hi; j++) {
        if (j == prev) {
            continue;
        }
        int nprev = (prev == 10 && j == 0) ? 10 : j;
        ret += fun(i + 1, nprev, isSmall | (j < s[i] - '0'));
    }
    return ret;
}

int count(int n) {
    if (n < 0) {
        return 0;
    }
    s = to_string(n);
    memset(dp, -1, sizeof(dp));
    return fun(0, 10, 0);
}

void solve() {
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
