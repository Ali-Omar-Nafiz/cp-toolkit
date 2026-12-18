#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string s;
    cin >> s;
    int cnt = 0;
    for (char c : s) if (c == '4' || c == '7') ++cnt;
    bool lucky = cnt > 0;
    for (char c : to_string(cnt)) if (c != '4' && c != '7') lucky = false;
    cout << (lucky ? "YES" : "NO") << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
