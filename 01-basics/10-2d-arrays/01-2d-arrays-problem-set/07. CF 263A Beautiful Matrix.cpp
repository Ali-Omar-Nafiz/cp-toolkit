#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int x = 0, y = 0;
    for (int i = 0; i < 5; ++i) {
        for (int j = 0, v; j < 5; ++j) {
            cin >> v;
            if (v == 1) x = i, y = j;
        }
    }
    cout << abs(x - 2) + abs(y - 2) << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
