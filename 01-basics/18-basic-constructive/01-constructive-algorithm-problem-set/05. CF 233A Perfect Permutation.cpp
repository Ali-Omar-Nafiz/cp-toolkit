#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n;
    cin >> n;
    if (n % 2) cout << -1 << '\n';
    else {
        for (int i = 1; i <= n; i += 2) cout << i + 1 << ' ' << i << (i + 1 == n ? '\n' : ' ');
    }
}

int main() {
    fastIO();
    solve();
    return 0;
}
