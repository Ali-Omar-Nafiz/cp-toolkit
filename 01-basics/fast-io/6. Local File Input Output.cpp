#include <bits/stdc++.h>
using namespace std;

/*
Testing with files on your computer
-----------------------------------
Typing the sample every run is slow. Let the program read input.txt and write
output.txt only while you test, and use the normal keyboard/screen on the judge.

freopen connects stdin/stdout to a file, so cin, cout, scanf and printf all
keep working unchanged.

Judges such as Codeforces define the macro ONLINE_JUDGE, so the block below is
skipped there. If your judge does not define it, remove the block before
submitting.

Alternative without macros: run from the terminal
    ./sol < input.txt > output.txt

Put this 3 + 1 lines at the top of main() in your template.

Create input.txt next to the program with:
4
1 2 3 4
Then output.txt will contain:
10
*/

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int n;
    cin >> n;
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        sum += x;
    }
    cout << sum << "\n";
    return 0;
}
