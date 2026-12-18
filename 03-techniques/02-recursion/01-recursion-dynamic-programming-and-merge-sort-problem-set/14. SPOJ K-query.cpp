#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int MOD = 1e9 + 7;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define int long long

void solve() {
    int n;
    cin >> n;
    vector < int > v;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }
    int nQ;
    cin >> nQ;
    for (int i = 0; i < nQ; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        a = a - 1;
        b = b - 1;
        int count = 0;
        for (a; a <= b; a++) {
            if (v[a] > c) {
                count++;
            }
        }
        cout << count << "\n";
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        solve();
    }
    return 0;
}