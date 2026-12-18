#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n;
    string s;
    cin >> n >> s;
    long long answer = 0;
    for (char c : s) answer += (c == '0' ? 1 : n - 1);
    cout << answer << '\n';
}

int main() {
    fastIO();
    int tc;
    cin >> tc;
    while (tc--) solve();
    return 0;
}
