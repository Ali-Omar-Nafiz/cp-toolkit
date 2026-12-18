#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string s, target = "hello";
    cin >> s;
    int j = 0;
    for (char c : s) if (j < 5 && c == target[j]) ++j;
    cout << (j == 5 ? "YES" : "NO") << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
