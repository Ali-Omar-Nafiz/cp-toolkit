#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int MOD = 10e9 + 7;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl "\n"
#define int long long

int n, x, cnt = 0;
vector < int > v;

void go(int ind, int sum) {
    if (sum == x) {
        cnt++;
        return;
    }
    if (sum > x) {
        return;
    }
    for (int i = 0; i < n; i++) {
        go(ind + 1,sum + v[i]);
    }
}

void solve() {
    cin >> n >> x;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }
    go(0, 0);
    int ans = cnt % MOD;
    cout << ans << "\n";
}
signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        solve();
    }
    return 0;
}