#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string s;
    cin >> s;
    s[0] = static_cast<char>(toupper((unsigned char)s[0]));
    cout << s << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
