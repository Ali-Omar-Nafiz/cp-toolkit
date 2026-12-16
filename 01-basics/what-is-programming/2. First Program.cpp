#include <bits/stdc++.h>
using namespace std;

/*
First Program: Input -> Process -> Output
-----------------------------------------
The program reads n numbers, then prints their sum, the maximum and how
many of them are even.

It uses the three control structures every algorithm is built from:
    Sequence   : statements run one after another
    Selection  : choose a path with if
    Repetition : repeat work with for

Sample input:
5
3 8 -2 7 10

Sample output:
Numbers read: 5
Sum = 26
Maximum = 10
Even numbers = 3
*/

int main() {
    int n;
    cin >> n;                          // INPUT: how many numbers

    int sum = 0;
    int maximum = INT_MIN;             // smaller than any real input
    int evenCount = 0;

    for (int i = 0; i < n; i++) {      // REPETITION: once for each number
        int x;
        cin >> x;                      // INPUT: one number

        sum += x;                      // SEQUENCE: update the sum
        maximum = max(maximum, x);     // keep the biggest so far
        if (x % 2 == 0) {              // SELECTION: only for even numbers
            evenCount++;
        }
    }

    // OUTPUT
    cout << "Numbers read: " << n << "\n";
    cout << "Sum = " << sum << "\n";
    cout << "Maximum = " << maximum << "\n";
    cout << "Even numbers = " << evenCount << "\n";
    return 0;
}
