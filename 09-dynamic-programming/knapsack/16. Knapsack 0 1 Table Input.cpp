#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector < int > weight(n + 1), value(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> weight[i] >> value[i];
    }
    int cap;
    cin >> cap;
    vector < vector < int > > dp(n + 1, vector < int > (cap + 1, 0));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= cap; j++) {
            if (weight[i] <= j) {
                    dp[i][j] = max(value[i] + dp[i - 1][j - weight[i]], dp[i - 1][j]);
            } else {
                dp[i][j] = dp[i - 1][j];
            }
        }
    }
    for (auto x: dp) {
        for (auto y: x) {
            cout << y << " ";
        }
        cout << endl;
    }
    cout << endl;
    cout << dp[n][cap] << endl;
    return 0;
}
// ct 01- knapsack, coin change
