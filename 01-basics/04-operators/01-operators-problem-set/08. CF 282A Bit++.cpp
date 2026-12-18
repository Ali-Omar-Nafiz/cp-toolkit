#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n;
    cin >> n;
    int x = 0;
    while (n--) {
        string op;
        cin >> op;
        if (op.find("++") != string::npos) ++x;
        else --x;
    }
    cout << x << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
