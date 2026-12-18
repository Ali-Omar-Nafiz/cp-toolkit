#include <bits/stdc++.h>
using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

int LPS(string s) {
    int n = s.length();

    string r = s;
    reverse(r.begin(), r.end());

    vector < vector < int > > dp(s.length() + 1, vector < int > (2));
    for (int j = r.length() - 1; j >= 0; j--) {
        for (int i = s.length() - 1; i >= 0; i--) {
            if (s[i] == r[j]) {
                dp[i][j & 1] = 1 + dp[i + 1][(j + 1) & 1];
            } else {
                if (dp[i + 1][j & 1] > dp[i][(j + 1) & 1]) {
                    dp[i][j & 1] = dp[i + 1][j & 1];
                } else {
                    dp[i][j & 1] = dp[i][(j + 1) & 1];
                }
            }
        }
    }

    return dp[0][0];
}

int32_t main() {
    FAST_IO;

    string s;
    cin >> s;

    cout << LPS(s) << endl;

    return 0;
}
