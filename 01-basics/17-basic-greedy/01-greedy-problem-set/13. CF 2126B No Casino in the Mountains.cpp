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
    int answer = 0;
    for (int i = 0; i + k <= n;) {
        bool canHike = true;
        for (int j = i; j < i + k; ++j) if (a[j] == 1) canHike = false;
        if (canHike) {
            ++answer;
            i += k + 1;
        } else ++i;
    }
    cout << answer << '\n';
}

int main() {
    fastIO();
    int tc;
    cin >> tc;
    while (tc--) solve();
    return 0;
}
