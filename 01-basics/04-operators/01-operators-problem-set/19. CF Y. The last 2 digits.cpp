#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    long long a, b, c, d;
    cin >> a >> b >> c >> d;
    long long product = 1;
    for (long long x : {a, b, c, d}) product = (product * (x % 100)) % 100;
    cout << setw(2) << setfill('0') << product << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
