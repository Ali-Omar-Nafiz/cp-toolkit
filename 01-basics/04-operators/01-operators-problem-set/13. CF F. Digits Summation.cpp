#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    long long n, m;
    cin >> n >> m;
    cout << (n % 10 + m % 10) << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
