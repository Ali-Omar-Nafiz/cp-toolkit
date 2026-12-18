#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n, h, x, width = 0;
    cin >> n >> h;
    while (n--) {
        cin >> x;
        width += (x > h ? 2 : 1);
    }
    cout << width << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
