#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

struct Tangle {
    int a, b, c;
    double ar;
    void input() {
        cin >> a >> b >> c;
    }
    void output() {
        cout << a << " " << b << " " << c << endl;
    }
    void area() {
        double p = (a + b + c) / 2.0;
        ar = sqrt(p * (p - a) * (p - b) * (p - c));
    }
    bool operator < (const Tangle other) const {
        return ar < other.ar;
    }
};

void solve() {
    int n;
    cin >> n;
    vector < Tangle > v;
    for (int i = 0; i < n; i++) {
        Tangle x;
        x.input();
        x.area();
        v.push_back(x);
    }
    sort(v.begin(), v.end());
    for (auto x: v) {
        x.output();
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "#TestCase: " << i << endl;
        solve();
    }
    return 0;
}