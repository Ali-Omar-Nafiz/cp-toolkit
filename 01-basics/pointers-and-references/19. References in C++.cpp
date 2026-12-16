#include <bits/stdc++.h>
using namespace std;

/*
=====================================
REFERENCES IN C++ (the part C does not have)
=====================================
A reference is another name (alias) for an existing variable.
    int a = 5;
    int &r = a;     // r IS a. Changing r changes a.

Compared with a pointer:
    - must be initialized when created, cannot be null
    - cannot be re-pointed to another variable later
    - no * or & needed when using it, so the code reads cleanly

Sample input:
3 4
*/

// pass by value: works on a copy, the caller's variables do not change
void swapValue(int a, int b) {
    int t = a; a = b; b = t;
}

// pass by pointer: the caller passes addresses (C style)
void swapPointer(int *a, int *b) {
    int t = *a; *a = *b; *b = t;
}

// pass by reference: same effect, simplest syntax
void swapReference(int &a, int &b) {
    int t = a; a = b; b = t;
}

// const reference: no copy of a big object and no changes allowed
long long sumAll(const vector<int> &v) {
    long long s = 0;
    for (int x : v) s += x;
    return s;
}

// returning a reference lets the caller modify the element in place
int &largest(vector<int> &v) {
    return *max_element(v.begin(), v.end());
}

int main() {
    int x, y;
    cin >> x >> y;

    swapValue(x, y);
    cout << "after swapValue     : " << x << ' ' << y << '\n';   // unchanged
    swapPointer(&x, &y);
    cout << "after swapPointer   : " << x << ' ' << y << '\n';   // swapped
    swapReference(x, y);
    cout << "after swapReference : " << x << ' ' << y << '\n';   // swapped back

    vector<int> v = {4, 9, 2};
    cout << "sum = " << sumAll(v) << '\n';

    largest(v) = 0;                      // changes the 9 inside v
    cout << "v after largest(v) = 0 : ";
    for (int e : v) cout << e << ' ';
    cout << '\n';

    // Range based for: auto& modifies the elements, plain auto only changes a copy
    for (auto &e : v) e += 10;
    for (auto e : v) e += 100;           // copy, v unchanged
    for (int e : v) cout << e << ' ';
    cout << '\n';

    // A reference and a pointer to the same variable
    int a = 1;
    int &r = a;
    int *p = &a;
    r = 2;
    *p += 1;
    cout << "a = " << a << " (r = " << r << ", *p = " << *p << ")\n";
    return 0;
}
