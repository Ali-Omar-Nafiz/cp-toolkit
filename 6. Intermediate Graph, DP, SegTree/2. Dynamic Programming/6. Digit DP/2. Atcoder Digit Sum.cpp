// https://atcoder.jp/contests/dp/tasks/dp_s

#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int MOD = 1e9 + 7;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int d;
string s;
int p10[20], suf[20];
int dp[10000][100][2];

int add(int a, int b) {
    return (((a % MOD) + (b % MOD)) % MOD);
}

int subs(int a, int b) {
    return ((((a % MOD) - (b % MOD)) % MOD) + MOD) % MOD;
}

int fun(int i, int rem, int isSmall) {
    if (i >= s.length()) {
        if (rem == 0) {
            return 1;
        }
        return 0;
    }
    if (dp[i][rem][isSmall] != -1) {
        return dp[i][rem][isSmall];
    }
    int ans = 0;
    for (int j = 0; j <= (isSmall ? 9 : s[i] - '0'); j++) {
        ans = add(ans, fun(i + 1, (rem + j) % d, isSmall | (j < s[i] - '0')));
    }
    return dp[i][rem][isSmall] = ans % MOD;
}

void solve() {
    cin >> s >> d;
    memset(dp, -1, sizeof(dp));
    cout << subs(fun(0, 0, 0), 1)  << endl;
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
