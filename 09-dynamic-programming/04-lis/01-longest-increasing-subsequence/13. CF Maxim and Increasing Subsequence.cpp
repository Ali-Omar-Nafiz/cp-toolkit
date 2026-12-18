#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < int > a, dp;

int fun(int i) {
    if (i >= a.size()) {
        return 0;
    }
    if (dp[i] != -1) {
        return dp[i];
    }
    int ans = 0;
    for (int j = i + 1; j < a.size(); j++) {
        if (a[j] > a[i] && fun(j) > ans) {
            ans = fun(j);
        }
    }
    ans++;
    return dp[i] = ans;
}

void solve() {
    int k, n, mB, t;
    cin >> k >> n >> mB >> t;
    while (k--) {
        vector < int > b;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            b.push_back(x);
        }
        a.clear();
        for (int i = 0; i < (n * t); i++) {
            a.push_back(b[(i % n)]);
        }
        dp.assign(a.size() + 1, -1);
        int ans = 0, lCnt = 0;
        for (int i = 0; i < a.size(); i++) {
            if (fun(i) > ans) {
                ans = fun(i);
            }
        }
        cout << ans << endl;
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": " << endl;
        solve();
    }
    return 0;
}