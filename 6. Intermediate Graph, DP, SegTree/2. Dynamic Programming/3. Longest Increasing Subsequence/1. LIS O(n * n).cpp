
#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int n;
vector<int> v;
vector<vector<int>> dp, nxt;
vector<int> ans;

int fun(int prev, int cur) {
    if (cur > n) {
        return 0;
    }

    if (dp[prev][cur] != -1) {
        return dp[prev][cur];
    }

    int best = 0;

    if (v[cur] > v[prev]) {
        best = 1 + fun(cur, cur + 1);
        nxt[prev][cur] = cur;
    }

    int skip = fun(prev, cur + 1);

    if (skip > best) {
        best = skip;
        nxt[prev][cur] = nxt[prev][cur + 1];
    }

    return dp[prev][cur] = best;
}

void retrive(int prev, int cur) {
    if (cur > n) {
        return;
    }

    int id = nxt[prev][cur];

    if (id == -1) {
        return;
    }

    ans.push_back(v[id]);
    retrive(id, id + 1);
}

void solve() {
    cin >> n;

    v.assign(n + 1, 0);
    dp.assign(n + 1, vector<int>(n + 2, -1));
    nxt.assign(n + 1, vector<int>(n + 2, -1));

    for (int i = 1; i <= n; i++) {
        cin >> v[i];
    }

    cout << fun(0, 1) << endl;

    retrive(0, 1);

    for (auto x : ans) {
        cout << x << " ";
    }
    cout << endl;
}

signed main() {
    FAST_IO;

    solve();

    return 0;
}

