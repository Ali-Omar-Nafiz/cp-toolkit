#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int l1, r1, l2, r2;
    cin >> l1 >> r1 >> l2 >> r2;
    int left = max(l1, l2), right = min(r1, r2);
    if (left <= right) cout << left << ' ' << right;
    else cout << -1;
}

int main() {
    fastIO();
    solve();
    return 0;
}
