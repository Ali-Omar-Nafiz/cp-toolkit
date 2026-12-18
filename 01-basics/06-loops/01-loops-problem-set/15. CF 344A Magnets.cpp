#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n, answer = 0;
    string s, previous;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        cin >> s;
        if (i == 0 || s != previous) ++answer;
        previous = s;
    }
    cout << answer << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
