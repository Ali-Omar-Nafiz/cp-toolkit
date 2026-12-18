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
        int x;
        cin >> x;
        a.push_back(x);
    }
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        b.push_back(x);
    }
    int c1, c2;
    cin >> c1 >> c2;
    vector < int > v1, v2;
    for (int i = 0; i < c1; i++) {
        for (auto x: a) {
            v1.push_back(x);
        }
    }
    for (int i = 0; i < c2; i++) {
        for (auto x: b) {
            v2.push_back(x);
        }
    }
    vector < vector < int > > dp(v1.size() + 1, vector < int > (2));
    for (int j = v2.size() - 1; j >= 0; j--) {
        for (int i = v1.size() - 1; i >= 0; i--) {
            dp[i][j & 1] = dp[i + 1][j & 1];
            dp[i][j & 1] = max(dp[i][j & 1], dp[i][(j + 1) & 1]);
            if (v1[i] == v2[j]) {
                dp[i][j & 1] = max(dp[i][j & 1],1 + dp[i + 1][(j + 1) & 1]);
            }
        }
    }
    cout << dp[0][0] << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cout << "Case " << i << ": ";
        solve();
    }
    return 0;
}