#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int n;
vector < int > v, dp;

int fun(int i) {
    if (i >= v.size()) {
        return 0;
    }
    if (dp[i] != -1) {
        return dp[i];
    }
    int ans = 0;
    for (int j = i + 1; j < v.size(); j++) {
        if (v[j] > v[i] && fun(j) > ans) {
            ans = fun(j);
        }
    }
    ans++;
    return dp[i] = ans;
}
int fun1(int i) {
    if (i >= v.size()) {
        return 0;
    }
    if (dp[i] != -1) {
        return dp[i];
    }
    int ans = 0;
    for (int j = i + 1; j < v.size(); j++) {
        if (v[j] < v[i] && fun1(j) > ans) {
            ans = fun1(j);
        }
    }
    ans++;
    return dp[i] = ans;
}

void solve() {
    cin >> n;
    v.assign(n, 0);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    vector < int > a, b;
    dp.assign(n, -1);
    for (int i = 0; i < n; i++) {
        a.push_back(fun(i));
    }
    int mx = *max_element(a.begin(), a.end());
    dp.assign(n, -1);
    reverse(v.begin(), v.end());
    for (int i = 0; i < n; i++) {
        b.push_back(fun1(i));
    }
    reverse(b.begin(), b.end());
    vector < int > ans;
    for (int i = 0; i < a.size(); i++) {
        if (a[i] + b[i] - 1 == mx) {
            ans.push_back(i + 1);
        }
    }
    cout << ans.size() << endl;
    for (auto x: ans) {
        cout << x << " ";
    }
    cout << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": " << endl;
        solve();
    }
    return 0;
}
