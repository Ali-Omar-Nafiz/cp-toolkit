#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long
 
void solve() {
    int n, m;
    cin >> n >> m;
    vector < array < int, 3 > > edg;
    vector < vector < pair < int, int > > > adj(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        edg.push_back({u, v, w});
        adj[u].push_back({w, v});
    }
    vector < int > dist(n + 1, LLONG_MAX);
    dist[1] = 0;
    for (int i = 1; i <= n; i++) {
        bool upd = false;
        for (auto [x, y, d]: edg) {
            if (dist[y] != LLONG_MAX && dist[x] > dist[y] + d) {
                dist[x] = dist[y] + d;
                upd = true;
            }
        }
        if (!upd) {
            break;
        }
        if (i == n) {
            cout << "-inf" << endl;
            return;
        }
    }
    int ans = LLONG_MAX;
    for (int i = 1; i <= n; i++) {
        dist.assign(n + 1, LLONG_MAX);
        dist[i] = 0;
        set < pair < int, int > > st;
        st.insert({dist[i], i});
        while (!st.empty()) {
            auto [d, u] = *st.begin();
            st.erase(st.begin());
            if (u != i) {
                ans = min(ans, d);
            }
            for (auto [w, v]: adj[u]) {
                if (dist[v] > d + w) {
                    st.erase({dist[v], v});
                    dist[v] = d + w;
                    st.insert({dist[v], v});
                }
            }
        }
    }
    cout << ans << endl;
}
 
signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ":" << endl;
        solve();
    }
    return 0;
}