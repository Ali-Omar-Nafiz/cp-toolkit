#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int n;
vector < int > v;
vector < int > dp, cnt;

int lis(int i) {
    if (i >= n) {
        return 0;
    }
    if (dp[i] != -1) {
        return dp[i];
    }
    int ans = 0;
    for (int j = i + 1; j < n; j++) {
        if (v[j] > v[i]) {
            int cur = lis(j);
            if (cur > ans) {
                ans = cur;
                cnt[i] = cnt[j];
            } else if (cur == ans) {
                cnt[i] += cnt[j];
            }
        }
    }
    ans += 1;
    return dp[i] = ans;
}

void solve() {
    cin >> n;
    dp.assign(n + 1, -1);
    cnt.assign(n + 1, 1);
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }
    int ans = 0, lCnt = 0;
    for (int i = 0; i < n; i++) {
        if (lis(i) > ans) {
            ans = lis(i);
            lCnt = cnt[i];
        } else if (lis(i) == ans) {
            lCnt += cnt[i];
        }
    }
    cout << lCnt << endl;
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
