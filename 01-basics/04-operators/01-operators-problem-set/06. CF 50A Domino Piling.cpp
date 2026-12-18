#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    long long n, m;
    cin >> n >> m;
    cout << (n * m) / 2;
}

int main() {
    fastIO();
    solve();
    return 0;
}
