#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int n, p, k;
vector < pair < int, int > > a;
vector < vector < int > > s;

int fun(int i, int mask) {
    if (i >= n) {
        if (mask == (1ll << p) - 1) {
            return 0;
        } else {
            return INT_MIN;
        }
    }
    int ans;
    int rem = i - __builtin_popcount(mask);
    if (rem < k) {
        ans = a[i].first + fun(i + 1, mask);
    } else {
        ans = fun(i + 1, mask);
    }
    for (int j = 0; j < p; j++) {
        if (!(mask & (1ll << j))) {
            int cur = fun(i + 1, mask | (1ll << j));
            if (cur != INT_MIN) {
                ans = max(ans, cur + s[a[i].second][j]);
            }
        }
    }
    return ans;
}

void solve() {
    cin >> n >> p >> k;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        a.push_back({x, i});
    }
    sort(a.rbegin(), a.rend());
    s.assign(n, {});
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < p; j++) {
            int x;
            cin >> x;
            s[i].push_back(x);
        }
    }
    cout << fun(0, 0) << endl;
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