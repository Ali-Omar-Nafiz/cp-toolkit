#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n, m;
    cin >> n >> m;
    auto isPrime = [](int x) {
        if (x < 2) return false;
        for (int d = 2; d * d <= x; ++d) if (x % d == 0) return false;
        return true;
    };
    int next = n + 1;
    while (!isPrime(next)) ++next;
    cout << (next == m ? "YES" : "NO") << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
