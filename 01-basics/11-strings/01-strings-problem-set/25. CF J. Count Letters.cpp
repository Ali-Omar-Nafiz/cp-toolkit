#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string s;
    cin >> s;
    array<int, 26> count{};
    for (char c : s) if (c >= 'a' && c <= 'z') ++count[c - 'a'];
    for (int i = 0; i < 26; ++i)
        if (count[i]) cout << char('a' + i) << " : " << count[i] << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
