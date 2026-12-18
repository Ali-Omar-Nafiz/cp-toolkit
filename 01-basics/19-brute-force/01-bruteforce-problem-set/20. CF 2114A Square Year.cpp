#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string s;
    cin >> s;
    int year = stoi(s);
    bool found = false;
    for (int a = 0; a <= 99 && !found; ++a) {
        for (int b = 0; b <= 99; ++b) {
            if ((a + b) * (a + b) == year) {
                cout << a << ' ' << b << '\n';
                found = true;
                break;
            }
        }
    }
    if (!found) cout << -1 << '\n';
}

int main() {
    fastIO();
    int tc;
    cin >> tc;
    while (tc--) solve();
    return 0;
}
