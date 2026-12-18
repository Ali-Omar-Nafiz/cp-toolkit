#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long


int n, m, k;
string a, b;
vector < vector < int > > run, dp;

int lcsubarray(int i, int j) {
    if (i >= n || j >= m) {
        return 0;
    }
    if (run[i][j] != -1) {
        return run[i][j];
    }
    int ans = 0;
    if (a[i] == b[j]) {
        ans = 1 + lcsubarray(i + 1, j + 1);
    } else {
        ans = 0;
    }
    return run[i][j] = ans;
}

int fun(int i, int j) {
    if (i >= n || j >= m) {
        return 0;
    }
    if (dp[i][j] != -1) {
        return dp[i][j];
    }
    int ans = max(fun(i, j + 1), fun(i + 1, j));
    if (lcsubarray(i, j) >= k) {
        for (int l = k; l < min(2 * k, lcsubarray(i, j) + 1); l++) {
            ans = max(ans, fun(i + l, j + l) + l);
        }
    }
    return dp[i][j] = ans;
}

void solve() {
    while (cin >> k) {
        if (k == 0) {
            break;
        }
        cin >> a >> b;
        n = a.length(), m = b.length();
        run.assign(n, vector < int > (m, -1));
        dp.assign(n, vector < int > (m, -1));
        lcsubarray(0, 0);
        cout << fun(0, 0) << endl;
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << " ";
        solve();
    }
    return 0;
}