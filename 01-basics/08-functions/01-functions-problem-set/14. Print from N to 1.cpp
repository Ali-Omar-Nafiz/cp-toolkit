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
        cout << k << (k == 1 ? "" : " ");
        print(k - 1);
    };
    print(n);
}

int main() {
    fastIO();
    solve();
    return 0;
}
