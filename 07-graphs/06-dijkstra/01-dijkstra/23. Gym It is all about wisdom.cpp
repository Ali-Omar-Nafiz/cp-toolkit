#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m, k;
    cin >> n >> m >> k;
    vector < vector < array < int, 3 > > > adj(n + 1);
    for (int i = 1; i <= m; i++) {
        int u, v, c, w;
        cin >> u >> v >> c >> w;
        adj[u].push_back({w, c, v});
        adj[v].push_back({w, c, u});
    }
    vector < int > wisdom(n + 1, INT_MAX), cost(n + 1);
    wisdom[1] = 0;
    set < array < int, 3 > > st;
    st.insert({0, 0, 1});
    while (!st.empty()) {
        auto [d, c1, u] = *st.begin();
        st.erase(st.begin());
        if (c1 >= k) {
            continue;
        }
        if (u == n) {
            cout << d << endl;
            return;
        }
        for (auto [w, c2, v]: adj[u]) {
            st.insert({max(d, w), c1 + c2, v});
        }
    }
    cout << -1 << endl;
}
 
signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Scenario #" << i << endl;
        solve();
    }
    return 0;
}