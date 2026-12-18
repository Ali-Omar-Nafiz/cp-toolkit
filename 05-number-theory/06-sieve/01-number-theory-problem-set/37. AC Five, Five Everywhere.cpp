#include <bits/stdc++.h>
 
using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

bitset < 55556 > isNP;
vector < int > primes;

void sieve() {
    isNP[1] = 1;
    for (int i = 4; i < 55556; i += 2) {
        isNP[i] = 1;
    }
    for (int i = 3; i * i < 55556; i += 2) {
        if (!isNP[i]) {
            for (int j = i * i; j < 55556; j += (2 * i)) {
                isNP[j] = 1;
            }
        }
    }
    primes.push_back(2);
    for (int i = 3; i < 55556; i += 2) {
        if (!isNP[i]) {
            primes.push_back(i);
        }
    }
}

void solve() {
    int n;
    cin >> n;
    for (int i = 0; i < primes.size() && n > 0; i++) {
        cout << primes[i] << " ";
        n--;
        for (int j = i + 1; j < primes.size() && n > 0; j++) {
            cout << primes[j] << " ";
            n--;
            for (int k = j + 1; k < primes.size() && n > 0; k++) {
                cout << primes[k] << " ";
                n--;
                for (int l = k + 1; l < primes.size() && n > 0; l++) {
                    cout << primes[l] << " ";
                    n--;
                    for (int m = l + 1; m < primes.size() && n > 0; m++) {
                        int sum = primes[i] + primes[j] + primes[k] + primes[l] + primes[m];
                        if (isNP[sum]) {
                            n--;
                            cout << primes[m] << " ";
                        }
                    }
                }
            }
        }
    }
}

signed main() {
    FAST_IO;
    sieve();
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": " << endl;
        solve();
    }
    return 0;
}