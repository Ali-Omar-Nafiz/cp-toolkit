#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int a, b, years = 0;
    cin >> a >> b;
    while (a <= b) {
        a *= 3;
        b *= 2;
        ++years;
    }
    cout << years << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
