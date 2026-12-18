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
#define int long long

void io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    // #ifndef ONLINE_JUDGE
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    // #endif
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

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    vector < stack < int > > vOfStk;
    for (int i = 0; i < m; i++) {
        int k;
        cin >> k;
        stack < int > st;
        for (int j = 0; j < k; j++) {
            int ball;
            cin >> ball;
            st.push(ball);
        }
        vOfStk.push_back(st);
    }
    map < int , int > mp;
    while (1) {
        bool flag = false;
        int cnt2 = 0;
        for (int i = 0; i < m; i++) {
            if (vOfStk[i].empty()) {
                cnt2++;
                continue;
            }
            mp[vOfStk[i].top()]++;
            int cnt = mp[vOfStk[i].top()];
            if (cnt == 2) {
                flag = true;
                int value = vOfStk[i].top();
                for (int j = i; j >= 0; j--) {
                    if (vOfStk[j].top() == value) {
                        vOfStk[j].pop();
                        cnt--;
                        if (cnt == 0) {
                            break;
                        }
                    }
                }
            }
            
        }
        if (flag == false) {
            if (cnt2 != m) {
                cout << "No" << nline;
                return;
            }
        cout << "Yes" << nline;
        return;
        }
    }
    
}
signed main() {
    io();
    // testcase
        solve();
    return 0;
}