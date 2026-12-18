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
    int n;
    cin >> n;
    vector < string > a(n), na(n, string(n, ' '));
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int j = 0; j <= n - 2; j++) {
        na[0][j + 1] = a[0][j];
    }
    for (int i = 0; i <= n - 2; i++) {
        na[i + 1][n - 1] = a[i][n - 1];
    }
    for (int j = 1; j <= n - 1; j++) {
        na[n - 1][j - 1] = a[n - 1][j];
    }
    for (int i = 1; i <= n - 1; i++) {
        na[i - 1][0] = a[i][0];
    }
    for (int i = 1; i < n - 1; i++) {
        for (int j = 1; j < n - 1; j++) {
            na[i][j] = a[i][j];
        }
    }
    for (int i = 0; i < n; i++) {
        cout << na[i] << nline;
    }
}

signed main() {
    io();
    // testcase {
        solve();
    // }
    return 0;
}
