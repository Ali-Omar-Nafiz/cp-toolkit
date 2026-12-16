#include <bits/stdc++.h>
using namespace std;

/*
Three kinds of errors
---------------------
1. Compile-time (syntax) error -> Compilation Error verdict
   The compiler stops and shows a message with the line number.
   Uncomment the line inside syntaxErrorDemo() to see it.

2. Runtime error -> Runtime Error verdict
   The program starts, then crashes (or throws) while running.
   Typical causes: index out of range, division by zero, huge recursion.

3. Logical error -> Wrong Answer verdict
   No crash, no message, just a wrong result. The hardest to notice,
   so always test with a hand-made example.

A fourth one you will meet in contests: Time Limit Exceeded. The answer is
right but the algorithm is too slow (for example a loop that never ends).

Output:
Runtime error caught: index 10 is out of range
Wrong : 4
Right : 4.5
*/

void syntaxErrorDemo() {
    // cout << "missing semicolon"        // <- uncomment: error: expected ';'
}

void runtimeErrorDemo() {
    vector<int> v = {1, 2, 3};
    try {
        cout << v.at(10) << "\n";          // at() checks the index and throws
    } catch (const out_of_range &) {
        cout << "Runtime error caught: index 10 is out of range\n";
    }
    // v[10] does NOT check. It is undefined behaviour: it may crash (Runtime
    // Error), or silently return garbage (Wrong Answer). at() is safer while
    // you are learning; in contests v[i] is used because it is faster.
}

void logicalErrorDemo() {
    int a = 7, b = 2;
    double wrong = (a + b) / 2;            // int / int = 4, the .5 is lost
    double right = (a + b) / 2.0;          // one side is double -> 4.5
    cout << "Wrong : " << wrong << "\n";
    cout << "Right : " << right << "\n";
}

int main() {
    syntaxErrorDemo();
    runtimeErrorDemo();
    logicalErrorDemo();
    return 0;
}
