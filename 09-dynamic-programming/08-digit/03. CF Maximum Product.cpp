#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

string a, b;
int dp[20][2][2][2], nxt[20][2][2][2];
int ansNum;

// isSmall: already below b's prefix, isBig: already above a's prefix, started: non-zero digit placed
int fun(int i, bool isSmall, bool isBig, bool started) {
    if (i >= a.size()) {
        return 1;
    }
    int &ret = dp[i][isSmall][isBig][started];
    if (ret != -1) {
        return ret;
    }
    ret = 0;
    int lo = isBig ? 0 : a[i] - '0';
    int hi = isSmall ? 9 : b[i] - '0';
    for (int j = lo; j <= hi; j++) {
        int mul = ((!started && j == 0) ? 1 : j);
        int cur = mul * fun(i + 1, isSmall | (j < b[i] - '0'), isBig | (j > a[i] - '0'), started | (j != 0));
        if (cur > ret) {
            ret = cur;
            nxt[i][isSmall][isBig][started] = j;
        }
    }
    return ret;
}

void path(int i, bool isSmall, bool isBig, bool started) {
    if (i >= a.size()) {
        return;
    }
    int j = nxt[i][isSmall][isBig][started];
    ansNum = ansNum * 10 + j;
    path(i + 1, isSmall | (j < b[i] - '0'), isBig | (j > a[i] - '0'), started | (j != 0));
}

void solve() {
    int x, y;
    cin >> x >> y;
    if (x > y) {
        swap(x, y);
    }
    a = to_string(x);
    b = to_string(y);
    // pad a with leading zeros to match b's length
    a = string(b.size() - a.size(), '0') + a;

    memset(dp, -1, sizeof(dp));
    ansNum = 0;
    int best = fun(0, 0, 0, 0);
    path(0, 0, 0, 0);
    cout << (best == 0 ? x : ansNum) << endl;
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
