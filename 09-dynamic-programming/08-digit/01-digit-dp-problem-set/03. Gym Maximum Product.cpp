#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

string a, b;
int dp[20][2][2][2];
int nxt[20][2][2][2];
string ans = "";

int fun(int i, bool isBig, bool isSmall, bool started) {
    if (i >= a.size()) {
        return 1;
    }
    if (dp[i][isBig][isSmall][started] != -1) {
        return dp[i][isBig][isSmall][started];
    }
    int ans = 0;
    int l = isBig ? 0 : a[i] - '0';
    int r = isSmall ? 9 : b[i] - '0';
    for (int j = l; j <= r; j++) {
        int cur = j;
        if (!started && j == 0) {
            cur = 1;
        }
        cur *= fun(i + 1, isBig | (j > a[i] - '0'), isSmall | (j < b[i] - '0'), started | j != 0);
        if (cur > ans) {
            ans = cur;
            nxt[i][isBig][isSmall][started] = j;
        }
    }
    return dp[i][isBig][isSmall][started] = ans;
}

void retrive(int i, bool isBig, bool isSmall, bool started) {
    if (i >= a.size()) {
        return;
    }
    int j = nxt[i][isBig][isSmall][started];
    ans += j + '0';
    retrive(i + 1, isBig | (j > a[i] - '0'), isSmall | (j < b[i] - '0'), started | j != 0);
}

void solve() {
    cin >> a >> b;
    a = string(b.size() - a.size(), '0') + a;
    memset(dp, -1, sizeof(dp));
    memset(nxt, -1, sizeof(nxt));
    int val = fun(0, 0, 0, 0);
    retrive(0, 0, 0, 0);
    cout << stoll(ans) << endl;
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