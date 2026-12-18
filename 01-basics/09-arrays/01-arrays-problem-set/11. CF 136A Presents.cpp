#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n;
    cin >> n;
    vector<int> giver(n + 1);
    for (int i = 1; i <= n; ++i) {
        int p;
        cin >> p;
        giver[p] = i;
    }
    for (int i = 1; i <= n; ++i) cout << giver[i] << (i == n ? '\n' : ' ');
}

int main() {
    fastIO();
    solve();
    return 0;
}
