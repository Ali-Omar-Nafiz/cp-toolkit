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
    string s;
    cin >> s;
    vector < int > freq(26, 0);
    for (auto c: s) {
        freq[c - 'A']++;
    }
    int oddCount = 0, oddIndex = -1;
    for (int i = 0; i < 26; i++) {
        if (freq[i] % 2 == 1) {
            oddCount++;
            oddIndex = i;
        }
    }
    if (oddCount > 1) {
        cout << "NO SOLUTION" << nline;
        return;
    }
    // left half without the odd letter, the odd letter goes in the middle with all its copies
    string left = "", middle = "";
    for (int i = 0; i < 26; i++) {
        char ch = (char)('A' + i);
        if (i == oddIndex) {
            middle = string(freq[i], ch);
        } else {
            left += string(freq[i] / 2, ch);
        }
    }
    string right = left;
    reverse(all(right));
    cout << left << middle << right << nline;
}

signed main() {
    io();
    // testcase {
        solve();
    // }
    return 0;
}
