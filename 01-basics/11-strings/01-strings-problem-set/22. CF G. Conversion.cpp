#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string s;
    getline(cin, s);
    for (char &c : s) {
        if (c == ',') c = ' ';
        else if (islower((unsigned char)c)) c = static_cast<char>(toupper((unsigned char)c));
        else if (isupper((unsigned char)c)) c = static_cast<char>(tolower((unsigned char)c));
    }
    cout << s;
}

int main() {
    fastIO();
    solve();
    return 0;
}
