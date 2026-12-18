#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        bool good = false;
        for (int i = 0; i + 2 < (int)s.size(); ++i) {
            if (s.substr(i, 3) == "010" || s.substr(i, 3) == "101") good = true;
        }
        cout << (good ? "Good" : "Bad") << '\n';
    }
}

int main() {
    fastIO();
    solve();
    return 0;
}
