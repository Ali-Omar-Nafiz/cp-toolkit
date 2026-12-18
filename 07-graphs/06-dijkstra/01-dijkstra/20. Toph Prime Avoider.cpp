#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

bitset < 1000001 > isNotPrime;

void sieve() {
    int n = 1e6;
    isNotPrime[1] = true;
    for (int i = 4; i <= n; i += 2) {
        isNotPrime[i] = true;
    }
    for (int i = 3; i * i <= n; i += 2) {
        if (!isNotPrime[i]) {
            for (int j = i * i; j <= n; j += (2 * i)) {
                isNotPrime[j] = true;
            }
        }
    }
}

 
void solve() {
    int a, b;
    cin >> a >> b;
    map < int, int > dist;
    dist[a] = 0;
    set < pair < int, int > > st;
    st.insert({a, a});
    while (!st.empty()) {
        auto [d, u] = *st.begin();
        st.erase(st.begin());
        if (u == b) {
            cout << d << endl;
            return;
        }
        string str = to_string(u);
        string tmp = str;
        for (int i = 0; i < str.size(); i++) {
            tmp = str;
            if (str[i] != '9') {
                tmp[i]++;
                int num = stoll(tmp);
                if (isNotPrime[num]) {
                    int w = num;
                    int v = num;
                    if (!dist.count(v) || dist[v] > d + w) {
                        if (!dist.count(v) || dist[v] > d + w) {
                            if (dist.count(v)) {
                                st.erase({dist[v], v});
                            }
                            dist[v] = d + w;
                            st.insert({dist[v], v});
                        }
                    }
                }
            }
            tmp = str;
            if (str[i] != '0') {
                tmp[i]--;
                int num = stoll(tmp);
                if (isNotPrime[num]) {
                    int w = num;
                    int v = num;
                    if (!dist.count(v) || dist[v] > d + w) {
                        if (!dist.count(v) || dist[v] > d + w) {
                            if (dist.count(v)) {
                                st.erase({dist[v], v});
                            }
                            dist[v] = d + w;
                            st.insert({dist[v], v});
                        }
                    }
                }
            }
        }
    }
    cout << -1 << endl;
}
 
signed main() {
    FAST_IO;
    sieve();
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ":" << endl;
        solve();
    }
    return 0;
}