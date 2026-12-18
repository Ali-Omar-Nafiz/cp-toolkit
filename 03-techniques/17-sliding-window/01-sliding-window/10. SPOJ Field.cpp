#include <bits/stdc++.h>

using namespace std;
using ll = long long;
 
#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

bool check(vector < int > &freq, vector < int > &chk) {
    for (int i = 0; i < freq.size(); i++) {
        if (freq[i] < chk[i]) {
            return false;
        }
    }
    return true;
}
 
void solve() {
    int n;
    cin >> n;
    string str;
    cin >> str;
    vector < int > org(26);
    for (int i = 0; i < n; i++) {
        org[str[i] - 'a']++;
    }
    int k;
    cin >> k;
    vector < int > chk(26);
    bool preChk = false;
    while (k--) {
        int x;
        char c;
        cin >> x >> c;
        chk[c - 'a'] = x;
        if (chk[c - 'a'] > org[c - 'a']) {
            preChk = true;
        }
    }
    if (preChk) {
        cout << "Andy rapopo" << endl;
        return;
    }
    queue < char > q;
    vector < int > freq(26, 0);
    int ans = INT_MAX;
    for (int i = 0; i < n; i++) {
        q.push(str[i]);
        freq[str[i] - 'a']++;
        while (freq[q.front() - 'a'] > chk[q.front() - 'a']) {
            freq[q.front() - 'a']--;
            q.pop();
        }
        if (check(freq, chk)) {
            ans = min(ans, (int)q.size());
        }
    }
    cout << ans << endl;
}
 
signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "#TestCase: " << i << endl;
        solve();
    }
}