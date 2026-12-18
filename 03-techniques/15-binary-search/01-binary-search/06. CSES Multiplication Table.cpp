#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int find(int x, int n) {
    int cnt = 0;
    for (int i = 1; i * i <= x; i++) {
        if (x % i == 0) {
            int a = x / i;
            int b = x / a;
            if (a != b) {
                if (a <= n && b <= n) {
                    cnt += 2;
                }
            } else {
                if (a <= n) {
                    cnt++;
                }
            }
        }
    }
    return cnt;
}

void solve() {
    int n;
    cin >> n;
    int total = n * n;
    int med = (total + 1) / 2;
    int cnt = 0;
    for (int i = 1; i <= total; i++) {
        int add = find(i, n);
        cnt += add;
        if (cnt >= med) {
            cout << i << endl;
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