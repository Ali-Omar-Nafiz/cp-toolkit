#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n, answer = 0;
    string s;
    cin >> n >> s;
    for (int i = 1; i < n; ++i) if (s[i] == s[i - 1]) ++answer;
    cout << answer << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
