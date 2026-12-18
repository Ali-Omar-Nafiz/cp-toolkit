#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    long long a, b;
    cin >> a >> b;
    long long floorValue = a / b;
    long long ceilValue = (a + b - 1) / b;
    long long roundValue = static_cast<long long>(floor(static_cast<double>(a) / b + 0.5));
    cout << "floor " << a << " / " << b << " = " << floorValue << '\n';
    cout << "ceil " << a << " / " << b << " = " << ceilValue << '\n';
    cout << "round " << a << " / " << b << " = " << roundValue << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
