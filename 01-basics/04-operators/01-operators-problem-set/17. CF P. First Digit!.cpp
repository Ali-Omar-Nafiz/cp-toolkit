#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string s;
    cin >> s;
    cout << ((s[0] - '0') % 2 == 0 ? "EVEN" : "ODD");
}

int main() {
    fastIO();
    solve();
    return 0;
}
