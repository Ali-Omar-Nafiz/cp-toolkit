#include<bits/stdc++.h>
using namespace std;

using ll = long long;

const int M = 1e5, M2 = 2e5, OO = 1e9 + 7, MOD = 998244353;
const double PI = 2 * acos(0.0);

#define testcase int tc; cin >> tc; for (int i = 1; i <= tc; i++)
#define nline "\n"
#define all(v) v.begin(), v.end()
// #define int long long

void io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    // #ifndef ONLINE_JUDGE
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    // #endif
}

long long ceil(long long a, long long b) {
    return (a + b - 1) / b;
}

int gcd(int a, int b) {
    return b == 0 ? a : gcd(b, a % b);
}

int lcm(int a, int b) {
    return (a / gcd(a, b)) * b;
}

int same(int n) {
    int a = n % 10;
    int b = n / 10;
    if (a == b) {
        return a;
    }
    return n;
}

void solve() {
    set <int> st;
    int n; cin >> n;
    vector<int> arr(n);
    for (auto& it : arr) {
        cin >> it;
    }
    int cnt = 0;
    for (int i =1 ; i <= n; i++) {
        for (int j = 1; j <= arr[i-1]; j++) {
            st.insert(same(i));
            st.insert(same(j));

            if (st.size() == 1) {
                cnt++;
            }
            st.clear();
        }
    }
    cout << cnt << nline;
}

signed main() {
    io();
    // testcase {
        solve();
    // }
    return 0;
}
