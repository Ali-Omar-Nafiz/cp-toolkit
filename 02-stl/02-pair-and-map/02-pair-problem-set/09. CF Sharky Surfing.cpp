#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int M = 1e5;
const int M2 = 2e5;
const int OO = 1e9 + 7;
const ll MOD = 998244353;
const double PI = 2 * acos(0.0);

#define testcase int tc; cin >> tc; for (int i = 1; i <= tc; i++)
#define nline "\n"
#define all(v) v.begin(), v.end()
// #define int long long

void io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

ll ceilDiv(ll a, ll b) {
    return (a + b - 1) / b;
}

double logBase(double a, double b) {
    return log2(a) / log2(b);
}

ll gcd(ll a, ll b) {
    return b == 0 ? a : gcd(b, a % b);
}

ll lcm(ll a, ll b) {
    return (a / gcd(a, b)) * b;
}

ll stringToLL(const string& s) {
    ll i = 0, ret = 0;
    bool neg = false;
    if (s[0] == '-') {
        neg = true;
        i = 1;
    }
    for (; i < (ll)s.size(); i++) {
        ret = ret * 10 + (s[i] - '0');
    }
    return neg ? -ret : ret;
}

int countDigits(ll n) {
    n = abs(n);
    if (n == 0) return 1;
    return (int)log10(n) + 1;
}

void solve() {
    int n, m, l;
    cin >> n >> m >> l;
    vector < pair < int, int > > v(n);
    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;
        v[i] = {a, b};
    }
    vector < pair < int, int > > v2(m);
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        for (int j = 0; j < n; j++) {
            if (a < v[j].first) {
                v2[i] = {v[j].first, -b};
                break;
            }
        }
    }
    sort(all(v2));
    for (int i = 0; i < m; i++) {
        v2[i].second = -v2[i].second;
    }
    int count = 0;
    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = 0; j < m; j++) {
            if (v2[j].first == v[i].first) {
                sum += v2[j].second;
                count++;
                if (sum >= (v[i].second - v[i].first + 1)) {
                    break;
                }
            }
        }
        if (sum < (v[i].second - v[i].first + 1)) {
                    cout << -1 << nline;
                    return;
                }
    }
    cout << count << nline;
}

int main() {
    io();
    testcase
    solve();
    return 0;
}