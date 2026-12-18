#include <bits/stdc++.h>
 
using namespace std;
using ll = long long;
 
#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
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
    sort(v.begin(), v.end());
    multiset < int > m1, m2;
    int l = 0, r = n - 1;
    int cnt = 0;
    while (l < r) {
        m1.insert(v[l]);
        m2.insert(v[r]);
        int mn1 = *(m1.begin()), mn2 = *(m2.begin());
        int mx1 = *(prev(m1.end())), mx2 = *(prev(m2.end()));
        if ((2 * mn1) <= mn2 && (2 * mx1) <= mx2) {
            cnt++;
        } else {
            break;
        }
        l++, r--;
    }
    int ans = n - cnt;
    cout << ans << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "#TestCase: " << i << endl;
        solve();
    }
}