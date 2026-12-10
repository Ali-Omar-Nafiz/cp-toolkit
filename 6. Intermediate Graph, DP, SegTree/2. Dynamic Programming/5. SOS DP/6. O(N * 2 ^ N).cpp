
#include <bits/stdc++.h>
using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int N;
    cin >> N;

    int n = 1LL << N;

    vector<int> dp(n);

    for (int i = 0; i < n; i++) {
        cin >> dp[i];
    }

    for (int i = 0; i < N; i++) {
        for (int mask = 0; mask < n; mask++) {
            if (mask & (1LL << i)) {
                dp[mask] += dp[mask ^ (1LL << i)];
            }
        }
    }

    for (auto x : dp) {
        cout << x << " ";
    }
    cout << endl;
}

signed main() {
    FAST_IO;
    solve();
    return 0;
}

