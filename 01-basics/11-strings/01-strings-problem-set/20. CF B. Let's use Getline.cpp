#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string s;
    getline(cin, s);
    size_t end = s.find('\\');
    if (end == string::npos) cout << s;
    else cout << s.substr(0, end);
}

int main() {
    fastIO();
    solve();
    return 0;
}
