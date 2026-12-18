#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n;
    cin >> n;
    function<void(int)> print = [&](int k) {
        if (k == 0) return;
        print(k - 1);
        cout << k << '\n';
    };
    print(n);
}

int main() {
    fastIO();
    solve();
    return 0;
}
