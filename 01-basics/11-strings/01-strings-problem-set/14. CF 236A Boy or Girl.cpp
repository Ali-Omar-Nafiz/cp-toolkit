#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string s;
    cin >> s;
    set<char> distinct(s.begin(), s.end());
    cout << (distinct.size() % 2 == 0 ? "CHAT WITH HER!" : "IGNORE HIM!") << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
