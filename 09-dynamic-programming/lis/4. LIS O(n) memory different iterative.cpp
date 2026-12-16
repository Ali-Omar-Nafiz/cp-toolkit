#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int n;
vector < int > v;
vector < int > dp, par, path, idx;

void retrive(int i) {
    if (i <= 0) {
        return;
    }
    path.push_back(i);
    retrive(par[i]);
}

void solve() {
    cin >> n;
    v.assign(n + 1, 0);
    par.assign(n + 1, 0);
    idx.assign(n + 1, 0);
    dp.assign(n + 1, LLONG_MAX);
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
    }
    int ans = -1;
    dp[0] = LLONG_MIN;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            if (dp[j] >= v[i]) {
                dp[j] = v[i];
                idx[j] = i;
                ans = max(ans, j);
                par[i] = idx[j - 1];
                break;
            }
        }
    }
    cout << ans << endl;
    retrive(idx[ans]);
    reverse(path.begin(), path.end());
    for (auto x: path) {
        cout << x << " ";
    }
    cout << endl;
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
