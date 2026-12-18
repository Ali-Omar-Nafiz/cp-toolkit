#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string a, b;
    cin >> a >> b;
    cout << a.size() << ' ' << b.size() << '\n';
    cout << a + b << '\n';
    if (!a.empty() && !b.empty()) swap(a[0], b[0]);
    cout << a << ' ' << b << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
