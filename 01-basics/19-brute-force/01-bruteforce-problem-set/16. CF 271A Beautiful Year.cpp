#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int year;
    cin >> year;
    auto distinct = [](int x) {
        string s = to_string(x);
        set<char> chars(s.begin(), s.end());
        return chars.size() == s.size();
    };
    do { ++year; } while (!distinct(year));
    cout << year << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
