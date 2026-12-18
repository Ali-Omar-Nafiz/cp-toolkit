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
        dist[i][i] = 0;
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            int x;
            cin >> x;
            dist[i][j] = min(dist[i][j], x);
        }
    }
    vector < int > e;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        e.push_back(x);
    }
    reverse(e.begin(), e.end());
    vector < int > ans;
    vector < bool > done(n + 1, false);
    for (int k = 0; k < n; k++) {
        int sum = 0;
        done[e[k]] = true;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (dist[i][e[k]] != LLONG_MAX && dist[e[k]][j] != LLONG_MAX) {
                    dist[i][j] = min(dist[i][j], dist[i][e[k]] + dist[e[k]][j]);
                }
                if (dist[i][j] != LLONG_MAX && done[i] && done[j]) {
                    sum += dist[i][j];
                }
            }
        }
        ans.push_back(sum);
    }
    reverse(ans.begin(), ans.end());
    for (auto x: ans) {
        cout << x << " ";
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
