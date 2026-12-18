#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n, x, ones = 0, twos = 0, threes = 0, fours = 0;
    cin >> n;
    while (n--) {
        cin >> x;
        if (x == 1) ++ones;
        else if (x == 2) ++twos;
        else if (x == 3) ++threes;
        else ++fours;
    }
    int taxis = fours + threes;
    ones = max(0, ones - threes);
    taxis += twos / 2;
    twos %= 2;
    if (twos) {
        ++taxis;
        ones = max(0, ones - 2);
    }
    taxis += (ones + 3) / 4;
    cout << taxis << '\n';
}

int main() {
    fastIO();
    solve();
    return 0;
}
