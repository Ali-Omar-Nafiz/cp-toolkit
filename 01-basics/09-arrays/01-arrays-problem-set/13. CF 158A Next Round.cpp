#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    int threshold = a[k - 1], answer = 0;
    for (int x : a) if (x > 0 && x >= threshold) ++answer;
    cout << answer << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
