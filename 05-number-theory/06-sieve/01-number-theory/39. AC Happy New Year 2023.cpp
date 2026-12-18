#include <bits/stdc++.h>
 
using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

bitset < 100000001 > isNP;
vector < int > primes;

void sieve() {
    for (int i = 4; i <= 10000000; i += 2) {
        isNP[i] = 1;
    }
    for (int i = 3; i * i <= 100000000; i += 2) {
        if (!isNP[i]) {
            for (int j = i * i; j <= 100000000; j += (2 * i)) {
                isNP[j] = 1;
            }
        }
    }
    primes.push_back(2);
    for (int i = 3; i <= 100000000; i += 2) {
        if (!isNP[i]) {
            primes.push_back(i);
        }
    }
}

void solve() {
    int n;
    cin >> n;
    for (int i = 0; i < primes.size(); i++) {
        int p = primes[i];
        int q = n / (p * p);
        if (q > 100000000 || q < 0) {
            continue;
        }
        if (!isNP[q]) {
            cout << p << " " << q << endl;
            return;
        }
    }
}

signed main() {
    FAST_IO;
    sieve();
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "#TestCase: " << i << endl << endl;
        solve();
    }
    return 0;
}