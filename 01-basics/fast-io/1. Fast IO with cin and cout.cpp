#include <bits/stdc++.h>
using namespace std;

/*
Fast Input Output with cin / cout
---------------------------------
By default cin/cout stay synchronised with C's scanf/printf, which makes them
slow when the input or output is large (around 10^5 numbers or more).
Two lines remove that cost:

    ios_base::sync_with_stdio(false);   // stop syncing with C stdio
    cin.tie(nullptr);                   // do not flush cout before every cin

Put them at the very start of main(), before any input or output.

Also print with '\n' instead of endl. endl writes '\n' AND flushes the
buffer every time, which is very slow in a loop.

Rules and traps
  1. After sync_with_stdio(false) never mix cin/cout with scanf/printf/getchar.
     Pick one family and use it for the whole program.
  2. INTERACTIVE problems (you print a query and read the reply) need the
     output to reach the judge immediately. Flush after every query:
         cout << query << endl;           // endl flushes
         // or: cout << query << "\n"; cout.flush();
     (With cin.tie(nullptr) cout is no longer flushed automatically.)
  3. It only helps for large I/O. For a few numbers it makes no difference.

Sample input:
5
1 2 3 4 5

Sample output:
15
*/

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        sum += x;
    }
    cout << sum << '\n';           // '\n', not endl
    return 0;
}
