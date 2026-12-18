#include <bits/stdc++.h>
using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m;
    cin >> n >> m;
    map < int, vector < int > > mp;
    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        mp[x].push_back(y);
        mp[y].push_back(x);
    }
    vector < pair < int, int > > ans;
    for (auto [x, y]: mp) {
        ans.push_back({x, y.size()});
    }
    sort(ans.begin(), ans.end(), [&](auto x, auto y) {
        return x.second > y.second;
    });
    cout << (n / 2) << endl;
    for (int i = 0; i < (n / 2); i++) {
        cout << ans[i].first << " ";
    }
    cout << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
      // cout << "Case " << i << ": ";
      solve();
    }
    return 0;
}