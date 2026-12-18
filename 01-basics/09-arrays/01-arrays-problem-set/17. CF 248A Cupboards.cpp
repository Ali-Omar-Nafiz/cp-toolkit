#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n, leftOnes = 0, rightOnes = 0;
    cin >> n;
    for (int i = 0, l, r; i < n; ++i) {
        cin >> l >> r;
        leftOnes += l;
        rightOnes += r;
    }
    cout << min(leftOnes, n - leftOnes) + min(rightOnes, n - rightOnes) << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
