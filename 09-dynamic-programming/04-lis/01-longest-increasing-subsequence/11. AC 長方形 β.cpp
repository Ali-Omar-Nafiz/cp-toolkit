#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    cin >> n;
    vector < int > a, b;
    for (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;
        a.push_back(x);
        b.push_back(y);
    }
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    int ans1 = 1;
    vector < int > dp(n + 1, INT_MAX);
    dp[0] = INT_MIN;
    for (int i = 0; i < n; i++) {
        int j = lower_bound(dp.begin(), dp.end(), a[i]) - dp.begin();
        ans1 = max(ans1, j);
        dp[j] = a[i];
    }
    int ans2 = 1;
    dp.assign(n + 1, INT_MAX);
    dp[0] = INT_MIN;
    for (int i = 0; i < n; i++) {
        int j = lower_bound(dp.begin(), dp.end(), b[i]) - dp.begin();
        ans2 = max(ans2, j);
        dp[j] = b[i];
    }
    cout << min(ans1, ans2) << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << " " << endl;
        solve();
    }
    return 0;
}