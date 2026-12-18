#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string s, answer;
    cin >> s;
    for (int i = 0; i < (int)s.size();) {
        if (s[i] == '.') {
            answer += '0';
            ++i;
        } else if (s[i + 1] == '.') {
            answer += '1';
            i += 2;
        } else {
            answer += '2';
            i += 2;
        }
    }
    cout << answer << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
