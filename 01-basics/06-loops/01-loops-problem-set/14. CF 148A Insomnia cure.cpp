#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int k, l, m, n, d;
    cin >> k >> l >> m >> n >> d;
    int answer = 0;
    for (int i = 1; i <= d; ++i)
        if (i % k == 0 || i % l == 0 || i % m == 0 || i % n == 0) ++answer;
    cout << answer << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
