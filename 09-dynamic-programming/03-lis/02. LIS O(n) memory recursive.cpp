#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int n;
vector < int > v;
vector < int > dp, nxt, ans;

int fun(int cur) {
    if (cur > n) {
        return 0;
    }
    if (dp[cur] != -1) {
        return dp[cur];
    }
    int ans = 0;
    for (int i = cur + 1; i <= n; i++) {
        if (v[i] > v[cur]) {
            int current = fun(i);
            if (current > ans) {
                ans = current;
                nxt[cur] = i;
            }
        }
    }
    ans += 1;
    return dp[cur] = ans;
}

void retrive(int i) {
    if (i == -1) {
        return;
    }
    ans.push_back(i);
    retrive(nxt[i]);
}

void solve() {
    cin >> n;
    v.assign(n + 1, 0);
    dp.assign(n + 1, -1);
    nxt.assign(n + 2, -1);
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
    }
    int val = 0, id = -1;
    for (int i = 1; i <= n; i++) {
        int cur = fun(i);
        if (cur > val) {
            val = cur;
            id = i;
        }
    }
    cout << val << endl;
    retrive(id);
    for (auto x: ans) {
        cout << v[x] << " ";
    }
    cout << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": ";
        solve();
        if (i != t) {
            cout << endl;
        }
    }
    return 0;
}
