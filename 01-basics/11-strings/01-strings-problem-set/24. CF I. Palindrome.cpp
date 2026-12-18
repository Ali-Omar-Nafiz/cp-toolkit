#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string s;
    cin >> s;
    string reversed = s;
    reverse(reversed.begin(), reversed.end());
    cout << (s == reversed ? "YES" : "NO");
}

int main() {
    fastIO();
    solve();
    return 0;
}
