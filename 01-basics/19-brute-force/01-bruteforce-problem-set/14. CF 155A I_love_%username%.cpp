#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n;
    cin >> n;
    int x, maximum, minimum, answer = 0;
    cin >> x;
    maximum = minimum = x;
    for (int i = 1; i < n; ++i) {
        cin >> x;
        if (x > maximum) maximum = x, ++answer;
        else if (x < minimum) minimum = x, ++answer;
    }
    cout << answer << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
