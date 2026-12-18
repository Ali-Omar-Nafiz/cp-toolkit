#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m, k;
    cin >> n >> m >> k;
    vector < int > a, b;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        a.push_back(x);
    }
    sort(a.begin(), a.end());
    int ans = 0;
    for (int i = 0; i < m; i++) {
        int x;
        cin >> x;
        int ogx = x;
        x -= k;
        if (a.size() != 0) {
            int l = 0, r = a.size() - 1;
            int idx = -1;
            while (l <= r) {
                int mid = l + (r - l) / 2;
                if (a[mid] >= x) {
                    idx = mid;
                    r = mid - 1;
                } else {
                    l = mid + 1;
                }
            }
            if (idx != -1 && (a[idx] >= (ogx - k) && a[idx] <= (ogx + k))) {
                ans ++;
                a.erase(a.begin() + idx);
            }
        }
    }
    cout << ans << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": " << endl;
        solve();
    }
    return 0;
}