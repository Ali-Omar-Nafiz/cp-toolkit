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
        int a, b, c;
        cin >> a >> b >> c;
        adj[a].push_back({c, b});
    }
    vector < int > dist(n + 1);
    dist[1] = INT_MAX;
    set < pair < int, int > > st;
    st.insert({INT_MAX, 1});
    while (!st.empty()) {
        auto [d, u] = *st.begin();
        st.erase(st.begin());
        for (auto [w, v]: adj[u]) {
            if (min(dist[u], w) > dist[v]) {
                st.erase({dist[v], v});
                dist[v] = min(dist[u], w);
                st.insert({dist[v], v});
            }
        }
    }
    cout << dist[n] << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cout << "Scenario #" << i << ":" << endl;
        solve();
    }
    return 0;
}