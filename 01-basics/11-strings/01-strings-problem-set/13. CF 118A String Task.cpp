#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string s;
    cin >> s;
    string vowels = "aoyeui";
    for (char c : s) {
        c = static_cast<char>(tolower((unsigned char)c));
        if (vowels.find(c) == string::npos) cout << '.' << c;
    }
    cout << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
