#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    long long n;
    cin >> n;
    cout << (n % 2 == 0 ? n / 2 : -(n + 1) / 2) << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
