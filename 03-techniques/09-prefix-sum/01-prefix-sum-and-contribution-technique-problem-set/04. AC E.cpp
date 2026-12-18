#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m;
    cin >> n >> m;
    vector < int > v(n + 1), pre(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
        pre[i] = pre[i - 1] + v[i];
    }
    int ans = INT_MIN;
    for (int i = 1; i <= n; i++) {
        if ((i + m - 1) > n) {
            continue;
        }
        int sum = pre[i + m - 1] - pre[i - 1];
        int t = i + 1;
        while (t != (i + m)) {
            sum += pre[i + m - 1] - pre[t - 1];
            t++;
        }
        ans = max(ans, sum);
    }
    cout << ans << endl;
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