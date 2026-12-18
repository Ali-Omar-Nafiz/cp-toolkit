#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < set < int > > divisors(1e6 + 1);

void solve() {
    for (int i = 1; i <= 1e6; i++) {
        for (int j = i; j <= 1e6; j += i) {
            divisors[j].insert(i);
        }
    }
    int n;
    cin >> n;
    map < int, int > mp;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        for (auto y: divisors[x]) {
            mp[y]++;
        }
    }
    for (auto it = prev(mp.end()); it != prev(mp.begin()); it--) {
        if (it -> second >= 2) {
            cout << it -> first << endl;
            return;
        }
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