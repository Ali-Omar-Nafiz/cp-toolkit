
#include <bits/stdc++.h>
using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int n, m;
string a, b;
vector<vector<int>> dp;

void solve() {
    cin >> a >> b;

    n = a.size();
    m = b.size();

    dp.assign(n + 1, vector<int>(2, 0));

    for (int j = m - 1; j >= 0; j--) {
        for (int i = n - 1; i >= 0; i--) {

            if (a[i] == b[j]) {
                dp[i][j % 2] = 1 + dp[i + 1][(j + 1) % 2];
            } 
            else {
                dp[i][j % 2] = max(
                    dp[i + 1][j % 2],
                    dp[i][(j + 1) % 2]
                );
            }
        }
    }

    cout << dp[0][0] << endl;
}

signed main() {
    FAST_IO;

    int t = 1;
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}

