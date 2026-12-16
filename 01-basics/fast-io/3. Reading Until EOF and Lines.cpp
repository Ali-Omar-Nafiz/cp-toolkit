#include <bits/stdc++.h>
using namespace std;

/*
Reading until the end of input, and reading whole lines
-------------------------------------------------------
1. Unknown number of values (no n given):
       while (cin >> x) { ... }        // stops at end of input
   scanf version:
       while (scanf("%d", &x) == 1) { ... }

2. Words are separated by spaces, so cin >> s reads ONE word.
   To read a whole line (with spaces) use getline(cin, s).

3. The classic trap: after cin >> n the newline is still waiting in the
   buffer, so the next getline returns an empty string. Skip it first:
       cin >> n;
       cin.ignore();           // or: cin >> ws;
       getline(cin, line);

4. Split a line into numbers with stringstream.

Sample input:
2
hello big world
1 2 3 4

Sample output:
line: hello big world
words: 3
sum of last line: 10
*/

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;                      // n = 2, the number of lines
    cin >> ws;                     // skip the newline left after n

    string line;
    getline(cin, line);            // "hello big world"
    cout << "line: " << line << "\n";

    stringstream ss(line);         // split into words
    string word;
    int words = 0;
    while (ss >> word) words++;
    cout << "words: " << words << "\n";

    getline(cin, line);            // "1 2 3 4"
    stringstream nums(line);
    int x, sum = 0;
    while (nums >> x) sum += x;
    cout << "sum of last line: " << sum << "\n";
    return 0;
}
