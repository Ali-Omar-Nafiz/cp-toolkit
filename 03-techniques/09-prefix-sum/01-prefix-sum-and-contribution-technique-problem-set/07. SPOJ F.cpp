#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    // your code goes here
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cout << "Case " << i << ": ";
        string str;
        cin >> str;
        int n = str.length();
        int ans = 0;
        
        vector< vector < int > > v(26, vector < int >(n + 1));
        
        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < 26; j++) {
                v[j][i] = v[j][i - 1];
            }
            v[str[i - 1] - 'a'][i] = v[str[i - 1] - 'a'][i - 1] + 1;
        }
        
        for (int i = 1; i <= 26; i++) {
            for (int j = 0; j + i <= n; j++) {
                int l = j, r = j + i;
                bool chk = true;
                
                for (int k = 0; k < 26; k++) {
                    if (v[k][r] - v[k][l] > 1) {
                        chk = false;
                        break;
                    }
                }
                
                if (chk) ans += i;
            }
        }
        
        cout << ans % 100007 << endl;
    }
}