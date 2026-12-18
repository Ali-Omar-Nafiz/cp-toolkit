#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    long long n;
    cin >> n;
    cout << n * (n + 1) / 2;
}

int main() {
    fastIO();
    solve();
    return 0;
}
