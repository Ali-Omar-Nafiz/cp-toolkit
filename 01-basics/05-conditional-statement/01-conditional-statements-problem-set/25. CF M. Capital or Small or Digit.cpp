#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    char c;
    cin >> c;
    if (isdigit(static_cast<unsigned char>(c))) cout << "IS DIGIT";
    else {
        cout << "ALPHA\n";
        cout << (isupper(static_cast<unsigned char>(c)) ? "IS CAPITAL" : "IS SMALL");
    }
}

int main() {
    fastIO();
    solve();
    return 0;
}
