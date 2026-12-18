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
    vector < vector < int > > a(9, vector < int > (9));
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            cin >> a[i][j];
        }
    }
    bool valid = true;
    // every row must contain 1..9 exactly once
    for (int i = 0; i < 9; i++) {
        vector < int > freq(10, 0);
        for (int j = 0; j < 9; j++) {
            freq[a[i][j]]++;
        }
        for (int j = 1; j <= 9; j++) {
            if (freq[j] != 1) {
                valid = false;
                break;
            }
        }
    }
    // every column must contain 1..9 exactly once
    for (int j = 0; j < 9; j++) {
        vector < int > freq(10, 0);
        for (int i = 0; i < 9; i++) {
            freq[a[i][j]]++;
        }
        for (int i = 1; i <= 9; i++) {
            if (freq[i] != 1) {
                valid = false;
                break;
            }
        }
    }
    // every 3 x 3 box must contain 1..9 exactly once
    for (int i = 0; i < 9; i += 3) {
        for (int j = 0; j < 9; j += 3) {
            vector < int > freq(10, 0);
            for (int x = i; x < i + 3; x++) {
                for (int y = j; y < j + 3; y++) {
                    freq[a[x][y]]++;
                }
            }
            for (int k = 1; k <= 9; k++) {
                if (freq[k] != 1) {
                    valid = false;
                    break;
                }
            }
        }
    }
    if (valid) {
        cout << "Yes" << nline;
    } else {
        cout << "No" << nline;
    }
}

signed main() {
    io();
    // testcase {
        solve();
    // }
    return 0;
}
