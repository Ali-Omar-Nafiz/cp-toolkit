#include <bits/stdc++.h>
 
using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

bool isPrime(int n) {
    if (n < 2) return false;
    if (n == 2 || n == 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;
    
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }
    return true;
}
 
void solve() {
    int n;
    cin >> n;
    int a = 3, b = 5, c = 7;
    int lAdd = 0;
    int pCnt = 3, nPCnt = 2;
    int cn = 0;
    for (int i = 5; ; i += 2) {
        lAdd += 8;
        int ta = lAdd + 2, tb = lAdd + 4, tc = lAdd + 6;
        a += ta, b += tb, c += tc;
        isPrime(a) ? pCnt++ : nPCnt++;
        isPrime(b) ? pCnt++ : nPCnt++;
        isPrime(c) ? pCnt++ : nPCnt++;
        nPCnt++;
        if ((pCnt * 100) < (n * (pCnt + nPCnt))) {
            cout << i << endl;
            return;
        }
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "#TestCase: " << i << endl;
        solve();
    }
    return 0;
}