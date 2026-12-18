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

void solve() {
    int a, b, c;
    cin >> a >> b >> c;
    if (a > b) {
        if (c < b) {
            cout << c << " " << b << " " << a << nline;
        } else if (c < a) {
            cout << b << " " << c << " " << a << nline;
        } else {
            cout << b << " " << a << " " << c << nline;
        }
    } else {
        if (c < a) {
            cout << c << " " << a << " " << b << nline;
        } else if (c < b) {
            cout << a << " " << c << " " << b << nline;
        } else {
            cout << a << " " << b << " " << c << nline;
        }
    }
}

signed main() {
    io();
    // testcase {
        solve();
    // }
    return 0;
}
