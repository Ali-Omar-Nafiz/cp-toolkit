#include <bits/stdc++.h>
using namespace std;

/*
=====================================
READING FROM A FILE WHILE TESTING LOCALLY
=====================================
Typing the sample input again and again is slow. Two ways to avoid it:

Way 1: shell redirection (no change in code, works with any program)
    g++ -std=c++17 -O2 "3. File Redirection.cpp" -o sol
    ./sol < input.txt > output.txt          (Linux / macOS / Windows cmd)

Way 2: freopen inside the code, but only for local runs
    g++ -std=c++17 -O2 -DLOCAL "3. File Redirection.cpp" -o sol
    The block under #ifdef LOCAL is compiled only when -DLOCAL is given, so the
    submitted code never touches files.

Why -DLOCAL and not #ifndef ONLINE_JUDGE?
Codeforces defines ONLINE_JUDGE, but many judges (AtCoder, CSES, university
judges) do not. Then freopen would try to open a file that does not exist and
the program would read nothing. -DLOCAL is under your control.

Sample input.txt:
4
1 2 3 4
*/

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

#ifdef LOCAL
    // Only redirect when input.txt really exists, otherwise keep the keyboard.
    if (FILE *f = fopen("input.txt", "r")) {
        fclose(f);
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    }
#endif

    int n;
    cin >> n;
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        sum += x;
    }
    cout << sum << '\n';
    return 0;
}
