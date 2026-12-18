#include <bits/stdc++.h>
using namespace std;

/*
=====================================
FAST INPUT OUTPUT WITH cin AND cout
=====================================
By default cin/cout are synchronized with C's stdin/stdout so that both can be
mixed safely. That synchronization costs time. For large inputs (about 10^5
numbers or more) it can be the difference between AC and TLE.

Two lines remove most of the cost:
    ios::sync_with_stdio(false);   // stop syncing with scanf/printf
    cin.tie(nullptr);              // stop flushing cout before every cin

Rules after sync_with_stdio(false):
1) Use ONLY cin/cout in the whole program. Do not mix with scanf/printf/getchar.
2) Print '\n' instead of endl. endl flushes the buffer every time (slow).
3) For interactive problems you must flush yourself (cout << flush; or endl),
   because cin.tie(nullptr) no longer does it for you.

Sample input:
3
10 -20 30
Hello World
2.5 7
*/

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 1) Read n numbers
    int n;
    cin >> n;
    vector<long long> a(n);
    for (auto &x : a) cin >> x;

    // 2) Print with spaces and one final newline (no endl)
    for (int i = 0; i < n; i++) {
        cout << a[i] << (i + 1 < n ? ' ' : '\n');
    }
    cout << accumulate(a.begin(), a.end(), 0LL) << '\n';

    // 3) getline after cin: skip the newline left in the buffer first
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    string line;
    getline(cin, line);
    cout << "line = " << line << '\n';

    // 4) Real numbers: fixed + setprecision prints exactly k digits after the point
    double x, y;
    cin >> x >> y;
    cout << fixed << setprecision(3) << x / y << '\n';

    // 5) Read until end of file (when the number of items is not given)
    // int v; while (cin >> v) { ... }

    return 0;
}
