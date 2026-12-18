#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long
 
void solve() {
    int n;
    while (cin >> n) {
        if (n == -1) {
            break;
        }
        vector < array < int, 3 > > edg;
        map < pair < int, int >, int > chk;
        for (int i = 1; i <= n; i++) {
            int w;
            cin >> w;
            int m;
            cin >> m;
            for (int j = 0; j < m; j++) {
                int x;
                cin >> x;
                edg.push_back({i, x, w});
                chk[{i, x}] = w;
            }
        }
        vector < int > dist(n + 1, LLONG_MIN), parent(n + 1, -1);
        dist[1] = 0;
        for (int i = 1; i <= n; i++) {
            bool upd = false;
            for (auto [u, v, w]: edg) {
                if (dist[u] != LLONG_MIN && dist[v] < dist[u] + w) {
                    dist[v] = dist[u] + w;
                    upd = true;
                    parent[v] = u;
                }
            }
            if (!upd) {
                bool brk = false;
                if (dist[n] == LLONG_MIN) {
                    cout << "hopeless" << endl;
                    brk = true;
                    break;
                }
                if (!brk) {
                    vector < int > path;
                    int cur = n;
                    while (cur != -1) {
                        path.push_back(cur);
                        cur = parent[cur];
                    }
                    reverse(path.begin(), path.end());
                    int energy = 100;
                    for (int i = 0; i + 1 < path.size(); i++) {
                        energy += (chk[{path[i], path[i + 1]}]);
                        if (energy <= 0) {
                            cout << "hopeless" << endl;
                            brk = true;
                            break;
                        }
                    }
                    if (!brk) {
                        cout << "winnable" << endl;
                    }
                    break;
                }
            }
            if (i == n) {
                cout << "winnable" << endl;
                break;
            }
        }
    }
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