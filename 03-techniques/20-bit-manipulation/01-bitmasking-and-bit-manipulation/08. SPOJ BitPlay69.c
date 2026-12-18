#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int x, y;
    cin >> x >> y;
    if (x > y) {
        cout << 0 << endl;
        return;
    }
    int m1 = 63 - __builtin_clzll(x);
    int m2 = 63 - __builtin_clzll(y);
    int ans;
    if (m1 == m2) {
        if (x == y && __builtin_popcount(x) == (m1 + 1)) {
            ans = 1ll << (m1 + 1);
        } else {
            for (int i = 0; i <= m1; i++) {
                if (x & (1ll << i) == 0) {
                    x |= (1ll << i);
                    break;
                }
            }
            ans = x;
        }
    } else {
        for (int i = 0; i <= m1; i++) {
            y &= (~(1ll << i));
        }
        ans = y;
    }
    cout << ans << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "#TestCase: " << i << endl;
        solve();
    }
    return 0;
}