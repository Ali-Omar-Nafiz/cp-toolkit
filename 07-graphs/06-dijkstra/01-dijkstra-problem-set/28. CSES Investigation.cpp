
#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m;
    cin >> n >> m;
    vector < vector < pair < int, int > > > adj(n + 1);
    for (int i = 1; i <= m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({w, v});
    }
    vector < int > dist(n + 1, 1e18);
    dist[1] = 0;
    set < array < int, 3 > > st;
    st.insert({0, 1, 0});
    int mn = LLONG_MAX, cnt = 0;
    vector < int > size;
    while (!st.empty()) {
        auto [d, u, s] = *st.begin();
        st.erase(st.begin());
        if (u == n) {
            if (d <= mn) {
                mn = d;
                cnt++;
                size.push_back(s);
            } else {
                break;
            }
        }
        for (auto [w, v]: adj[u]) {
            st.insert({d + w, v, s + 1});
        }
    }
    sort(size.begin(), size.end());
    cout << mn << " " << cnt << " " << size[0] << " " << size.back() << endl;
}
 
signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Scenario #" << i << endl;
        solve();
        if (i != t) {
            cout << endl;
        }
    }
    return 0;
}