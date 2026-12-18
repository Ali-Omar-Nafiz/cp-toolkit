#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    const double pi = 3.141592653;
    double r;
    cin >> r;
    cout << fixed << setprecision(9) << pi * r * r;
}

int main() {
    fastIO();
    solve();
    return 0;
}
