// Count number of digits d (1 <= d <= 9) in range [a, b]

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int a, b, d;
string s;
int p10[20], suf[20];
int dp[20][2];

int fun(int i, bool isSmall) {
    if (i >= s.length()) {
        return 0;
    }
    if (dp[i][isSmall] != -1) {
        return dp[i][isSmall];
    }
    int ans = 0;
    for (int j = 0; j <= (isSmall ? 9 : s[i] - '0'); j++) {
        ans += fun(i + 1, isSmall | (j < s[i] - '0'));
        if (j == d) {
            if (isSmall | (j < s[i] - '0')) {
                ans += p10[i + 1];
            } else {
                ans += (suf[i + 1] + 1);
            }
        }
    }
    return dp[i][isSmall] = ans;
}

// count of digit d in all numbers from 0 to n
int count(int n) {
    if (n < 0) {
        return 0;
    }
    s = to_string(n);
    p10[s.size()] = 1;
    suf[s.size()] = 0;
    for (int i = s.size() - 1; i >= 0; i--) {
        p10[i] = p10[i + 1] * 10;
        suf[i] = n % p10[i];
    }
    memset(dp, -1, sizeof(dp));
    return fun(0, 0);
}

void solve() {
    cin >> a >> b >> d;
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
