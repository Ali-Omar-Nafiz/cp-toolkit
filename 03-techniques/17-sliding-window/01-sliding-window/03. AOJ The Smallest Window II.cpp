#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
// #define int long long

void solve() {
    int n, k;
    cin >> n >> k;
    deque < int > dq;
    set < int > st;
    int ans = INT_MAX;
    bool chk = true;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        dq.push_back(x);
        st.insert(x);
        while (st.size() > k) {
            st.erase(dq.front());
            dq.pop_front();
        }
        if (st.size() == k) {
            ans = min(ans, (int)st.size());
            chk = false;
        }
    }
    if (chk) {
        cout << 0 << endl;
        return;
    }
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