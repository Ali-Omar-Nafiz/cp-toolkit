#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int press[3][3];
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j) cin >> press[i][j];
    const int dx[] = {0, 0, 0, 1, -1};
    const int dy[] = {0, 1, -1, 0, 0};
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            int toggles = 0;
            for (int d = 0; d < 5; ++d) {
                int x = i + dx[d], y = j + dy[d];
                if (x >= 0 && x < 3 && y >= 0 && y < 3) toggles += press[x][y];
            }
            cout << (1 - toggles % 2);
        }
        cout << '\n';
    }
}

int main() {
    fastIO();
    solve();
    return 0;
}
