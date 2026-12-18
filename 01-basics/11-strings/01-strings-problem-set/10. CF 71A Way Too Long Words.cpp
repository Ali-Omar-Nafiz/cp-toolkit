#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n;
    cin >> n;
    while (n--) {
        string s;
        cin >> s;
        if (s.size() > 10) cout << s.front() << s.size() - 2 << s.back() << '\n';
        else cout << s << '\n';
    }
}

int main() {
    fastIO();
    solve();
    return 0;
}
