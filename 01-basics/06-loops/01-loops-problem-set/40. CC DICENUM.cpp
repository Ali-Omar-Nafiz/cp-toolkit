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
    int a, b, c; cin >> a >> b >> c;
    int d, e, f; cin >> d >> e >> f;

    int maxA = 0;
    int midA = 0;
    int minA = 0;
    if (a >= b && a >= c) maxA = a;
    else if (b >= a && b >= c) maxA = b;
    else maxA = c;

    if (a <= b && a <= c) minA = a;
    else if (b <= a && b <= c) minA = b;
    else minA = c;

    midA = a + b + c - (maxA + minA);
    int alice = maxA*100 + midA *10 + minA;

    int maxB = 0;
    int midB = 0;
    int minB = 0;

    if (d <= e && d <= f) minB = d;
    else if (e <= d && e <= f) minB = e;
    else minB = f;

    if (d >= e && d >= f) maxB = d;
    else if (e >= d && e >= f) maxB = e;
    else maxB = f;

    midB = d + e + f - (maxB + minB);

    int bob = maxB * 100 + midB * 10 + minB;

    if (alice > bob) {
        cout << "Alice" << nline;
    } else if (alice < bob) {
        cout << "Bob" << nline;
    } else {
        cout << "Tie" << nline;
    }
}

signed main() {
    io();
    testcase {
        solve();
    }
    return 0;
}
