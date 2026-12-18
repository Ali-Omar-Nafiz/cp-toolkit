#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    int evens = 0;
    for (int &x : a) { cin >> x; if (x % 2 == 0) ++evens; }
    int wanted = (evens == 1 ? 0 : 1);
    for (int i = 0; i < n; ++i) if (abs(a[i]) % 2 == wanted) {
        cout << i + 1 << '\n';
        break;
    }
}

int main() {
    fastIO();
    solve();
    return 0;
}
