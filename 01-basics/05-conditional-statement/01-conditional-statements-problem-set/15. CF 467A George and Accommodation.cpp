#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n, p, q, ans = 0;
    cin >> n;
    while (n--) {
        cin >> p >> q;
        if (q - p >= 2) ++ans;
    }
    cout << ans << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
