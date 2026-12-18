#include <bits/stdc++.h>

using namespace std;

int main() {
    string s, p;
    cin >> s >> p;
    int n = s.length(), m = p.length();
    int d = 256, mod = 101;

    int patternHash = 0, textHash = 0;
    int h = 1;
    for (int i = 0; i < m - 1; i++) {
        h = (h * d) % mod;
    }
    for (int i = 0; i < m; i++) {
        patternHash = ((patternHash * d) + p[i]) % mod;
        textHash = ((textHash * d) + s[i]) % mod;
    }
    for (int i = 0; i <= n - m; i++) {
        if (patternHash == textHash) {
            bool chk = true;
            for (int j = 0; j < m; j++) {
                if (p[j] != s[i + j]) {
                    chk = false;
                    break;
                }
            }
            if (chk) {
                cout << "Pattern find at index: " << i << endl;
            }
        }
        if (i + m < n) {
            textHash = ((d * (textHash - (s[i] * h))) + s[i + m]) % mod;
        }
        if (textHash < 0) {
            textHash += mod;
        }
    }
    return 0;
}
