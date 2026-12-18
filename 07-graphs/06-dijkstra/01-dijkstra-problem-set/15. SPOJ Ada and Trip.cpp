#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long
 
void solve() {
    int n, m, q;
    cin >> n >> m >> q;
    vector < vector < pair < int, int > > > adj(n + 1);
    for (int i = 1; i <= m; i++) {
        int a, b, l;
        cin >> a >> b >> l;
        adj[a].push_back({l, b});
        adj[b].push_back({l, a});
    }
    while (q--) {
        int s;
        cin >> s;
        vector < int > dist(n + 1, INT_MAX);
        dist[s] = 0;
        set < pair < int, int > > st;
        st.insert({0, s});
        map < int, int > cnt;
        int mx = INT_MIN;
        while (!st.empty()) {
            auto [d, u] = *st.begin();
            st.erase(st.begin());
            cnt[d]++;
            mx = max(mx, d);
            for (auto [w, v]: adj[u]) {
                if (d + w < dist[v]) {
                    st.erase({dist[v], v});
                    dist[v] = d + w;
                    st.insert({dist[v], v});
                }
            }
        }
        cout << mx << " " << cnt[mx] << endl;
    }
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