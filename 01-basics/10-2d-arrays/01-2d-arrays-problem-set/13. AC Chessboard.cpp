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
    vector<vector<char>> chess(8, vector<char> (8));
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            cin >> chess[i][j];
        }
    }

    int ii = 0; int jj = 0;
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            if (chess[i][j] == '*') {
                ii = i;
                jj = j;
            }
        }
    }

    vector<vector<string>> board (8, vector<string> (8));
    vector<char> row = {'8','7','6','5','4','3','2','1'};
    vector<char> column = {'a','b','c','d','e','f','g','h'};

    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            char s = row[i];
            char t = column[j];
            string str;
            str += t;
            str += s;
            board[i][j] = str;
        }
    }

    cout << board[ii][jj] << nline;
}

signed main() {
    io();
    // testcase {
        solve();
    // }
    return 0;
}
