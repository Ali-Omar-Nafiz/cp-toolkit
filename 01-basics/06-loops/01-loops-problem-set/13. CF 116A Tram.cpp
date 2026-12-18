#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n, leave, enter, current = 0, answer = 0;
    cin >> n;
    while (n--) {
        cin >> leave >> enter;
        current += enter - leave;
        answer = max(answer, current);
    }
    cout << answer << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
