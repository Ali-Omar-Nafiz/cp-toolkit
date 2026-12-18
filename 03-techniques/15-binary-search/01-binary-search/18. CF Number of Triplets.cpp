#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

// bool check(int x, vector < int > v)

void solve() {
    int n;
    cin >> n;
    vector < pair < int, int > > v;
    map < pair < int, int >, int > mp;
    for (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;
        v.push_back({x, y});
        mp[{x, y}]++;
    }
    sort(v.begin(), v.end());
    int ans = 0;
    for (int i = 0; i + 2 < n; i++) {
        for (int j = i + 2; j < n; j++) {
            int x, y;
            x = (v[i].first + v[j].first) / 2;
            y = (v[i].second + v[j].second) / 2;
            if (x > v[i].first && y > v[i].second && x < v[j].first && y < v[j].second && mp[{x, y}]) {
                ans++;
            }
        }
    }
    cout << ans << endl;
    // int l = 0, r = n, ans = 0;
    // while (l <= r) {
    //     int mid = l + (r - l) / 2;
    //     if (check(mid)) {
    //         ans = mid;
    //         l = mid + 1;
    //     } else {
    //         r = mid - 1;
    //     }
    // }
    // cout << ans << endl;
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