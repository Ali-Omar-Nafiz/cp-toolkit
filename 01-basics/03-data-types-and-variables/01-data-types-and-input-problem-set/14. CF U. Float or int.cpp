#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    double x;
    cin >> x;
    long long whole = static_cast<long long>(x);
    if (fabs(x - whole) < 1e-9) {
        cout << "int " << whole;
    } else {
        cout << "float " << whole << ' ' << (x - whole);
    }
}

int main() {
    fastIO();
    solve();
    return 0;
}
