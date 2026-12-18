#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n;
    cin >> n;
    bool hard = false;
    for (int i = 0, x; i < n; ++i) {
        cin >> x;
        hard |= (x == 1);
    }
    cout << (hard ? "HARD" : "EASY") << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
