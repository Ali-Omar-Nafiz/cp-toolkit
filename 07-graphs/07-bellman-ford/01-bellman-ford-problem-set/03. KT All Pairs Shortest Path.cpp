#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < array < int, 3 > > edg;
vector < int > dist;
 
void solve() {
    int n, m, q;
    while (cin >> n >> m >> q) {
        if (n == 0 && m == 0 && q == 0) {
            break;
        }
        edg.clear();
        for (int i = 0; i < m; i++) {
            int a, b, c;
            cin >> a >> b >> c;
            edg.push_back({a, b, c});
        }
        while (q--) {
            int u, v;
            cin >> u >> v;
            dist.assign(n + 1, INT_MAX);
            dist[u] = 0;
            bool brk = false;
            for (int i = 1; i <= n; i++) {
                bool upd = false;
                for (auto [x, y, z]: edg) {
                    if (dist[x] != INT_MAX && dist[y] > dist[x] + z) {
                        dist[y] = dist[x] + z;
                        upd = true;
                    }
                }
                if (!upd) {
                    break;
                }
                if (i == n) {
                    brk = true;
                    break;
                }
            }
            if (!(brk || dist[v] == INT_MAX)) {
                cout << dist[v] << endl;
            } else {
                cout << "Impossible" << endl;
            }
        }
        cout << endl;
    }
}
 
signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": ";
        solve();
    }
    return 0;
}