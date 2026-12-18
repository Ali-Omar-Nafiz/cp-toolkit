#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n;
    cin >> n;
    long long sum = 0;
    for (int i = 0, x; i < n; ++i) {
        cin >> x;
        sum += x;
    }
    cout << fixed << setprecision(12) << static_cast<long double>(sum) / n << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
