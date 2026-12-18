#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    long long a, b, c;
    cin >> a >> b >> c;
    cout << min({a, b, c}) << ' ' << max({a, b, c});
}

int main() {
    fastIO();
    solve();
    return 0;
}
