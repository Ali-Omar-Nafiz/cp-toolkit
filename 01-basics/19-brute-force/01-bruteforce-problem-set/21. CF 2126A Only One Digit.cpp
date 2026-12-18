#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string s;
    cin >> s;
    cout << *min_element(s.begin(), s.end()) << '\n';
}

int main() {
    fastIO();
    int tc;
    cin >> tc;
    while (tc--) solve();
    return 0;
}
