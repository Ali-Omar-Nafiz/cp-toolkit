#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    long long a, b, c, d;
    cin >> a >> b >> c >> d;
    cout << "Difference = " << a * b - c * d;
}

int main() {
    fastIO();
    solve();
    return 0;
}
