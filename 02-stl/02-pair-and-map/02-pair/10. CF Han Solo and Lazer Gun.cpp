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
    int totalTroopers, gunX, gunY;
    int newX = 0, newY = 0;
    cin >> totalTroopers >> gunX >> gunY;
    vector < pair < int, int > > posOfTrop(totalTroopers);
    for (int i = 0; i < totalTroopers; i++) {
        int x, y;
        cin >> x >> y;
        posOfTrop[i] = {-(x - (newX + gunX)), -(y - (newY + gunY))};
    }
    // for (int i = 0; i < totalTroopers; i++) {
    //     cout << posOfTrop[i].first << ' ' << posOfTrop[i].second << nline;
    // }
    int count = 0;
    for (int i = 0; i + 1 < (int)posOfTrop.size(); i++) {
        for (int j = i + 1; j < (int)posOfTrop.size(); j++) {
            if (((posOfTrop[i].first == 0) && (posOfTrop[j].first == 0)) ||
             ((posOfTrop[i].second == 0) && (posOfTrop[j].second == 0))) {
                count++;
                posOfTrop.erase(posOfTrop.begin() + j);
            } else if ((max(posOfTrop[i].first, posOfTrop[j].first) / min(posOfTrop[i].first, posOfTrop[j].first)) ==
             (max(posOfTrop[i].second, posOfTrop[j].second) / min(posOfTrop[i].second, posOfTrop[j].second))) {
                count++;
                posOfTrop.erase(posOfTrop.begin() + j);
            }
        } 
    }
    cout << count << nline;

}

int main() {
    io();
    // testcase
    solve();
    return 0;
}