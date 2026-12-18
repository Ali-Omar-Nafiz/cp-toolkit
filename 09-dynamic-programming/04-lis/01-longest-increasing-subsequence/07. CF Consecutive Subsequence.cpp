#include <bits/stdc++.h>

using namespace std;

const int MOD = 998244353;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int n;
vector < int > v;
vector < int > dp, nxt, path;

int fun(int i) {
    if (i >= n) {
        return 0;
    }
    if (dp[i] != -1) {
        return dp[i];
    }
    int ans = 0;
    for (int j = i + 1; j < n; j++) {
        if (v[i] + 1 == v[j]) {
            ans += fun(j);
            nxt[i] = j;
            break;
        }
    }
    ans += 1;
    return dp[i] = ans;
}

void retrive(int i) {
    if (i == -1) {
        return;
    }
    path.push_back(i);
    retrive(nxt[i]);
}

void solve() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }
    dp.assign(n + 1, -1);
    nxt.assign(n + 1, -1);
    int ans = 0, idx = 0;
    for (int i = 0; i < n; i++) {
        if (fun(i) > ans) {
            ans = fun(i);
            idx = i;
        }
    }
    retrive(idx);
    cout << path.size() << endl;
    for (auto x: path) {
        cout << x + 1 << " ";
    }
    cout << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << " ";
        solve();
    }
    return 0;
}