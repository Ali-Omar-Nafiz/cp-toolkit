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
    int n; cin >> n;
    string s; cin >> s;

    int a = 0; int b = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == 'A') a++;
        else b++;
    }
    int posA = 0; int posT = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == 'A') {
            posA = i;
        } else if (s[i] == 'T') {
            posT = i;
        }
    }
    if (a > b) {
        cout << "A" << nline;
    } else if (a < b) {
        cout << "T" << nline;
    } else {
        if (posA > posT) {
            cout << "T" << nline;
        } else {
            cout << "A" << nline;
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
