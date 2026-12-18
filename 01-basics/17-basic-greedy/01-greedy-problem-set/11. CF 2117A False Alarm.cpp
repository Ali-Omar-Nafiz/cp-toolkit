#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for (int &v : a) cin >> v;
    int first = -1, last = -1;
    for (int i = 0; i < n; ++i) if (a[i] == 1) {
        if (first == -1) first = i;
        last = i;
    }
    cout << (last - first + 1 <= x ? "YES" : "NO") << '\n';
}

int main() {
    fastIO();
    int tc;
    cin >> tc;
    while (tc--) solve();
    return 0;
}
