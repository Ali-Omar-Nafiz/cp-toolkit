#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string first1, last1, first2, last2;
    cin >> first1 >> last1 >> first2 >> last2;
    cout << (last1 == last2 ? "ARE Brothers" : "NOT");
}

int main() {
    fastIO();
    solve();
    return 0;
}
