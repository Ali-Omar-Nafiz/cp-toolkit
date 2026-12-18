#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    long long a, b, c;
    char op, eq;
    cin >> a >> op >> b >> eq >> c;
    long long value;
    if (op == '+') value = a + b;
    else if (op == '-') value = a - b;
    else value = a * b;
    if (value == c) cout << "Yes";
    else cout << value;
}

int main() {
    fastIO();
    solve();
    return 0;
}
