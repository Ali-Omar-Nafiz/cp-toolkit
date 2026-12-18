#include <bits/stdc++.h>

using namespace std;

vector < int > selected;

int min_tablets(vector < int > v, int t) {
    vector < int > dp(t + 1, INT_MAX);
    selected.assign(t + 1, 0);
    dp[0] = 0;
    for (int i = 1; i <= t; i++) {
        for (int j = 0; j < v.size(); j++) {
            int x = v[j];
            if (x <= i && dp[i - x] != INT_MAX) {
                if (dp[i - x] + 1 < dp[i]) {
                    selected[i] = j;
                }
                dp[i] = min(dp[i], dp[i - x] + 1);
            }
        }
    }
    if (dp[t] == INT_MAX) {
        return -1;
    } else {
        return dp[t];
    }
}

int main() {
    int n;
    cin >> n;
    vector < int > s;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        s.push_back(x);
    }
    int t;
    cin >> t;
    int ans = min_tablets(s, t);

    cout << ans << endl;
    if (ans == -1) {
        cout << "No Combination" << endl;
    } else {
        vector < int > comb;
        int idx = t;
        while (idx > 0) {
            comb.push_back(s[selected[idx]]);
            idx -= s[selected[idx]];
        }
        sort(comb.rbegin(), comb.rend());
        for (int i = 0; i < comb.size(); i++) {
            cout << comb[i] << " +"[i != comb.size() - 1];
        }
        cout << "= " << t << endl;
    }
    return 0;
}
