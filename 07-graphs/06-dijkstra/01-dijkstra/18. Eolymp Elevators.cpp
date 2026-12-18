#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long
 
void solve() {
    int n, u, d, i, j, l;
    cin >> n >> u >> d >> i >> j >> l;
    int lCost = i + j;
    map < int, vector < int > > lf, fl;
    for (int i = 1; i <= l; i++) {
        int k;
        cin >> k;
        for (int j = 1; j <= k; j++) {
            int f;
            cin >> f;
            lf[i].push_back(f);
            fl[f].push_back(i);
        }
    }
    vector < vector < pair < int, int > > > adj(n + 1);
    for (int i = 1; i <= n; i++) {
        if (i != n) {
            adj[i].push_back({u, i + 1});
        }
        if (i != 1) {
            adj[i].push_back({d, i - 1});
        }
        for (auto x: fl[i]) {
            auto it = upper_bound(lf[x].begin(), lf[x].end(), i);
            if (it != lf[x].end()) {
                adj[i].push_back({lCost, *it});
                adj[*it].push_back({lCost, i});
            }
        }
    }
    vector < int > dist(n + 1, LLONG_MAX);
    dist[1] = 0;
    set < pair < int, int > > st;
    st.insert({0, 1});
    while (!st.empty()) {
        auto [d, u] = *st.begin();
        st.erase(st.begin());
        for (auto [w, v]: adj[u]) {
            if (dist[v] > d + w) {
                st.erase({dist[v], v});
                dist[v] = d + w;
                st.insert({dist[v], v});
            }
        }
    }
    cout << dist[n] << endl;
}
 
signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ":" << endl;
        solve();
    }
    return 0;
}