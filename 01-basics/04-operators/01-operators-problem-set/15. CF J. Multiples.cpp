#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    long long a, b;
    cin >> a >> b;
    if (a % b == 0 || b % a == 0) cout << "Multiples";
    else cout << "No Multiples";
}

int main() {
    fastIO();
    solve();
    return 0;
}
