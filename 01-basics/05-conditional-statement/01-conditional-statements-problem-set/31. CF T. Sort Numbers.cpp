#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int a, b, c;
    cin >> a >> b >> c;
    vector<int> v = {a, b, c};
    sort(v.begin(), v.end());
    for (int x : v) cout << x << '\n';
    cout << '\n' << a << '\n' << b << '\n' << c;
}

int main() {
    fastIO();
    solve();
    return 0;
}
