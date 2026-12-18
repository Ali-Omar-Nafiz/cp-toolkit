#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    long long a, b;
    char op;
    cin >> a >> op >> b;
    bool ok = (op == '>' ? a > b : op == '<' ? a < b : a == b);
    cout << (ok ? "Right" : "Wrong");
}

int main() {
    fastIO();
    solve();
    return 0;
}
