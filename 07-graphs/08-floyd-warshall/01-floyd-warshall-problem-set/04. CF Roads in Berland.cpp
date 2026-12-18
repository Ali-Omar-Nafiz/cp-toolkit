#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    cin >> n;
    vector < vector < int > > dist(n + 1, vector < int > (n + 1, LLONG_MAX));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            int x;
            cin >> x;
            dist[i][j] = min(dist[i][j], x);
        }
    }
    int m;
    cin >> m;
    while (m--) {
        int u, v, w;
        cin >> u >> v >> w;
        dist[u][v] = min(dist[u][v], w);
        dist[v][u] = min(dist[v][u], w);
        int sum = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                dist[i][j] = min(dist[i][j], dist[i][u] + dist[u][v] + dist[v][j]);
                dist[i][j] = min(dist[i][j], dist[i][v] + dist[v][u] + dist[u][j]);
                if (j > i) {
                    sum += dist[i][j];
                }
            }
        }
        cout << sum << " ";
    }
    cout << endl;
}
signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case #" << i << endl;
        solve();
    }
    return 0;
}
