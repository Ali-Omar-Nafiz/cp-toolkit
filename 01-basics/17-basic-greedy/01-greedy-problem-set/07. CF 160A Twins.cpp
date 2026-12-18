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
    int total = 0;
    for (int &x : a) cin >> x, total += x;
    sort(a.rbegin(), a.rend());
    int mine = 0, count = 0;
    while (mine <= total - mine) mine += a[count++];
    cout << count << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
