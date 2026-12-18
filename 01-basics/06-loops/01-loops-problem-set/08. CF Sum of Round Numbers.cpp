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
    int count = 0;
    int temp = n;
    while (temp > 0) {
        int lastDigit = temp % 10;
        temp /= 10;
        if (lastDigit > 0) {
            count++;
        }
    }
    cout << count << nline;
    int place = 1;
    while (n > 0) {
        int lastDigit = n % 10;
        n /= 10;
        if (lastDigit != 0) {
            cout << lastDigit * place << " ";
        }
        place *= 10;
    }
    cout << nline;
}

signed main() {
    io();
    testcase {
        solve();
    }
    return 0;
}
