#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector < int > v;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }
    int amount;
    cin >> amount;
    vector < int > dp(amount + 1, INT_MAX);
    vector < int > prev(amount + 1);
    dp[0] = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 1; j <= amount; j++) {
                if (j >= v[i]) {
                    if (dp[j] >= (dp[j - v[i]] + 1)) {
                       prev[j] = dp[j - v[i]];
                    }
                    dp[j] = min(dp[j], (dp[j - v[i]] + 1));
                }
        }
    }
    for (auto x: dp) {
        cout << x << " ";
    }
    cout << endl;
    for (auto x: prev) {
        cout << x << " ";
    }
    cout << endl;
    return 0;
}
