#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string a, b;
    cin >> a >> b;
    for (char &c : a) c = static_cast<char>(tolower((unsigned char)c));
    for (char &c : b) c = static_cast<char>(tolower((unsigned char)c));
    cout << (a < b ? -1 : a > b ? 1 : 0) << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
