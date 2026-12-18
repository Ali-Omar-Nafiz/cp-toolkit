#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string s;
    cin >> s;
    bool dangerous = false;
    for (int i = 0; i + 6 < (int)s.size(); ++i)
        if (s.substr(i, 7) == "0000000" || s.substr(i, 7) == "1111111") dangerous = true;
    cout << (dangerous ? "YES" : "NO") << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
