#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string a, b;
    cin >> a >> b;
    for (int i = 0; i < (int)a.size(); ++i) cout << (a[i] == b[i] ? '0' : '1');
    cout << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
