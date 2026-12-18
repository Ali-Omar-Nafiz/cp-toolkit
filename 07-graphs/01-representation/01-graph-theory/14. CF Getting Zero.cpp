#include <bits/stdc++.h>
using namespace std;

const int mod = 32768;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < vector < int > > adjList;

void bfs(int s) {
    int n = 32768;
    vector < bool > vis(n);
    vector < int > dist(n, -1);
    queue < int > q;
    q.push(s);
    vis[s % mod] = true;
    dist[s % mod] = 0;
    while (!q.empty()) {
        int cur = q.front();
        q.pop();
        if (cur == 0) {
            cout << dist[cur] << " ";
            return;
        }
        if (!vis[cur + 1] % mod) {
            vis[(cur + 1) % mod] = true;
            dist[(cur + 1) % mod] = dist[cur] + 1;
            q.push((cur + 1) % mod);
        }
        if (!vis[(cur * 2) % mod]) {
            vis[(cur * 2) % mod] = true;
            dist[(cur * 2) % mod] = dist[cur] + 1;
            q.push((cur * 2) % mod);
        }
    }
}

void solve() {
    int n;
    cin >> n;
    vector < int > v;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }
    for (int i = 0; i < n; i++) {
        bfs(v[i]);
    }
    cout << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
      // cout << "Case " << i << ": \n";
      solve();
    }
    return 0;
}