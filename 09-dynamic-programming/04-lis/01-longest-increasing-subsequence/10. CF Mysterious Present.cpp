#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int n, w, h;
vector < pair < int, int > > v;
vector < vector < int > > dp;
vector < vector < pair < int, int > > > nxt;
vector < int > idxs;
map < pair < int, int >, int > mp;

int fun(int prev, int cur) {
    if (cur >= n + 1) {
        return 0;
    }
    if (prev == cur) {
        return 0;
    }
    if (dp[prev][cur] != -1) {
        return dp[prev][cur];
    }
    int ans = fun(prev, cur + 1);
    nxt[prev][cur] = {prev, cur + 1};
    if (v[cur].first > v[prev].first && v[cur].second > v[prev].second) {
        int chk = 1 + fun(cur, cur + 1);
        if (chk > ans) {
            ans = chk;
            nxt[prev][cur] = {cur, cur + 1};
        }
    }
    return dp[prev][cur] = ans;
}

void retrive(int prev, int cur) {
    if (cur >= n + 1) {
        return;
    }
    if (prev == cur) {
        return;
    }
    auto [x, y] = nxt[prev][cur];
    if (x != y && x != -1 && prev != x) {
        idxs.push_back(mp[v[cur]]);
    }
    retrive(x, y);
}

void solve() {
    cin >> n >> w >> h;
    dp.assign(n + 1, vector < int > (n + 1, - 1));
    nxt.assign(n + 1, vector < pair < int, int > > (n + 1, {-1, -1}));
    v.push_back({w, h});
    for (int i = 1; i <= n; i++) {
        cin >> w >> h;
        if (w > v[0].first && h > v[0].second) {
            v.push_back({w, h});
            mp[{w, h}] = i;
        }
    }
    sort(v.begin(), v.end());
    cout << fun(0, 1) << endl;
    retrive(0, 1);
    for (auto x: idxs) {
        cout << x << " ";
    }
    cout << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << " " << endl;
        solve();
    }
    return 0;
}