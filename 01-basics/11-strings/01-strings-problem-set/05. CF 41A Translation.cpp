#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string a, b;
    cin >> a >> b;
    reverse(a.begin(), a.end());
    cout << (a == b ? "YES" : "NO") << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
