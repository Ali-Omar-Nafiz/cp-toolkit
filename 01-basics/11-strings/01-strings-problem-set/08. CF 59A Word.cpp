#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string s;
    cin >> s;
    int upper = 0, lower = 0;
    for (char c : s) {
        if (isupper(static_cast<unsigned char>(c))) ++upper;
        else ++lower;
    }
    for (char &c : s) c = static_cast<char>(upper > lower ? toupper((unsigned char)c) : tolower((unsigned char)c));
    cout << s << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
