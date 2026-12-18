#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int days;
    cin >> days;
    cout << days / 365 << " years\n";
    days %= 365;
    cout << days / 30 << " months\n";
    cout << days % 30 << " days";
}

int main() {
    fastIO();
    solve();
    return 0;
}
