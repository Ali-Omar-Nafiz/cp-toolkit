#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    double x;
    cin >> x;
    if (x >= 0.0 && x <= 25.0) cout << "Interval [0,25]";
    else if (x <= 50.0 && x > 25.0) cout << "Interval (25,50]";
    else if (x <= 75.0 && x > 50.0) cout << "Interval (50,75]";
    else if (x <= 100.0 && x > 75.0) cout << "Interval (75,100]";
    else cout << "Out of Intervals";
}

int main() {
    fastIO();
    solve();
    return 0;
}
