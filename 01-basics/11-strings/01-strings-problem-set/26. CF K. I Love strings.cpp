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
        string a, b;
        cin >> a >> b;
        for (int i = 0; i < (int)max(a.size(), b.size()); ++i) {
            if (i < (int)a.size()) cout << a[i];
            if (i < (int)b.size()) cout << b[i];
        }
        cout << '\n';
    }
}

int main() {
    fastIO();
    solve();
    return 0;
}
