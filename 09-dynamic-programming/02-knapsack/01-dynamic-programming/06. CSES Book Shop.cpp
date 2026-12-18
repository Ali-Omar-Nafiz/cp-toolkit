#include <bits/stdc++.h>

using namespace std;

const int MOD = 1e9 + 7;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < int > price, page;
vector < vector < int > > dp;

int fun(int n, int x) {
    if (x == 0) {
        return 0;
    }
    if (n == 0) {
        return 0;
    }
    if (dp[n][x] != -1) {
        return dp[n][x];
    }
    int take = 0;
    if (x - price[n] >= 0) {
        take = fun(n - 1, x - price[n]) + page[n];
    }
    int nTake = fun(n - 1, x);
    dp[n][x] = max(take, nTake);
    return dp[n][x];
}

void solve() {
    int n, x;
    cin >> n >> x;
    price.assign(n + 1, 0);
    page.assign(n + 1, 0);
    dp.assign(n + 1, vector < int > (x + 1, -1));
    for (int i = 1; i <= n; i++) {
        cin >> price[i];
    }
    for (int i = 1; i <= n; i++) {
        cin >> page[i];
    }
    int ans = fun(n, x);
    cout << ans << endl;
}  

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "#Case: " << i << ": " << endl;
        solve();
    }
    return 0;
}