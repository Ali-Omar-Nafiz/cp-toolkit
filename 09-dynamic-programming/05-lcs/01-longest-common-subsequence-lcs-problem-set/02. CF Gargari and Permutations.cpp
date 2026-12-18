#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int mx;
int pos[1001][6];
vector < int > adj[1001];
int dp[1001];

int dfs(int u) {
    if (dp[u] != -1) {
        return dp[u];
    }
    int cur = 0;
    for (auto v: adj[u]) {
        cur = max(cur, dfs(v));
    }
    cur += 1;
    return dp[u] = cur;
}

void solve() {
    int n, k;
    cin >> n >> k;
    for (int i = 1; i <= k; i++) {
        for (int j = 1; j <= n; j++) {
            int x;
            cin >> x;
            pos[x][i] = j;
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (i == j) {
                continue;
            }
            int cnt = 0;
            for (int l = 1; l <= k; l++) {
                if (pos[i][l] < pos[j][l]) {
                    cnt++;
                }
            }
            if (cnt == k) {
                adj[i].push_back(j);
            }
        }
    }
    set < int > nodes;
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < adj[i].size(); j++) {
            nodes.insert(i);
            nodes.insert(adj[i][j]);
        }
    }
    memset(dp, -1, sizeof(dp));
    int mx = 1;
    for (auto x: nodes) {
        mx = max(mx, dfs(x));
    }
    cout << mx << endl;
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
