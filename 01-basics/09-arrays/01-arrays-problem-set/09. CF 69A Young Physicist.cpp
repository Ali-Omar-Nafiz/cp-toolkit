#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n;
    cin >> n;
    long long sx = 0, sy = 0, sz = 0;
    while (n--) {
        long long x, y, z;
        cin >> x >> y >> z;
        sx += x; sy += y; sz += z;
    }
    cout << (sx == 0 && sy == 0 && sz == 0 ? "YES" : "NO") << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
