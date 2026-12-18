#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    long long a, b;
    cin >> a >> b;
    cout << a << " + " << b << " = " << a + b << '\n';
    cout << a << " * " << b << " = " << a * b << '\n';
    cout << a << " - " << b << " = " << a - b << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
