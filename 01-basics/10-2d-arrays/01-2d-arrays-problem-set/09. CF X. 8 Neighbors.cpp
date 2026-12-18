#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int m, n;
    cin >> m >> n;
    vector<string> grid(m);
    for (string &row : grid) cin >> row;
    int x, y;
    cin >> x >> y;
    --x; --y;
    bool allOccupied = true;
    for (int dx = -1; dx <= 1; ++dx) {
        for (int dy = -1; dy <= 1; ++dy) {
            if (dx == 0 && dy == 0) continue;
            int nx = x + dx, ny = y + dy;
            if (nx >= 0 && nx < m && ny >= 0 && ny < n && grid[nx][ny] == '.')
                allOccupied = false;
        }
    }
    cout << (allOccupied ? "yes" : "no") << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
