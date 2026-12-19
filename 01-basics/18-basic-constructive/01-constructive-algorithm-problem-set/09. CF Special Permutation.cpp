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
    int n, a , b;
    cin >> n >> a >> b;

    int mid = n / 2 ;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        arr[i] = i + 1;
    }
    int l = a - 1;
    int r = b - 1;

    if (n == 2) {
        swap (arr[l],arr[0]);
    } else {
        swap (arr[l],arr[0]);
        swap (arr[r],arr[n-1]);
    }

    sort(arr.rbegin()+1, arr.rend()-1);

    if (*min_element(arr.begin(), arr.begin()+mid) == a &&
            *max_element(arr.begin() + mid , arr.end()) == b) {
        for (auto it : arr) {
            cout << it << " ";
        }
        cout << nline;
    }
    else {
        cout << -1 << nline;
    }
}

signed main() {
    io();
    testcase {
        solve();
    }
    return 0;
}
