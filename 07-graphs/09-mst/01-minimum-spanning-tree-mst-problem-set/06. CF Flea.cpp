#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int cnt(int n, int s) {
    vector < int > v(s + 1);
    for (int i = 1; i <= n; i++) {
        v[i % s]++;
    }
    int mx = *max_element(v.begin(), v.end());
    return count(v.begin(), v.end(), mx) * mx;
}

void solve() {
    int n, m, s;
    cin >> n >> m >> s;
    cout << (cnt(n, s) * cnt(m, s)) << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ":" << endl;
        solve();
    }
    return 0;
}
// https://ideone.com/oMwoDG
