#include <bits/stdc++.h>
using namespace std;

#define testcase int tc; cin >> tc; for (int _i = 1; _i <= tc; _i++)
#define nline "\n"

void io() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
}

void solve() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> arr(n, vector<int>(m));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> arr[i][j];

    if (n == 1 && m == 1) {
        cout << -1 << nline;
        return;
    }

    for (int i = n - 1; i >= 0; i--) {
        for (int j = m - 1; j >= 0; j--) {
            if (i == j && i == (int)n / 2) {
                swap(arr[0][0], arr[i][j]); // same as your code
                cout << arr[i][j] << " ";
            } else {
                cout << arr[i][j] << " ";
            }
        }
        cout << nline;
    }
    cout << nline;
}

int main() {
    io();
    testcase {
        solve();
    }
    return 0;
}
