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
    for (int &x : a) cin >> x;
    function<void(int)> printEven = [&](int i) {
        if (i >= n) return;
        printEven(i + 2);
        if (i == 0) cout << a[i];
        else cout << a[i] << ' ';
    };
    printEven(0);
}

int main() {
    fastIO();
    solve();
    return 0;
}
