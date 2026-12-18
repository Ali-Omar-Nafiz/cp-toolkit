#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    long long a, b, c;
    cin >> a >> b >> c;
    long long answer = max({a + b + c, a * b * c, (a + b) * c,
                            a * (b + c), a + b * c, a * b + c});
    cout << answer << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
