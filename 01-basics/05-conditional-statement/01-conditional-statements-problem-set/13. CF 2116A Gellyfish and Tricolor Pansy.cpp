#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    cout << (min(a, c) >= min(b, d) ? "Gellyfish" : "Flower") << '\n';
}

int main() {
    fastIO();
    int tc;
    cin >> tc;
    while (tc--) solve();
    return 0;
}
