#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n;
    cin >> n;
    bool luckyDivisor = false;
    for (int x = 1; x <= n; ++x) {
        int y = x;
        bool lucky = true;
        while (y) {
            int digit = y % 10;
            if (digit != 4 && digit != 7) lucky = false;
            y /= 10;
        }
        if (lucky && n % x == 0) luckyDivisor = true;
    }
    cout << (luckyDivisor ? "YES" : "NO") << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
