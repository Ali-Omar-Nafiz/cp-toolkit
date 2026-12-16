#include <bits/stdc++.h>
using namespace std;

/*
Pointers vs References in practice
----------------------------------
Output:
x = 10, *p = 10
after *p = 20, x = 20
after r = 30, x = 30
r and p refer to the same variable: yes
p is null: yes
swapByPointer: 2 1
swapByReference: 1 2
sum by reference = 15
largest(v) = 100 -> v = 4 100 2
range-for with &: 8 200 4
range-for without &: 4 100 2
*(q + 2) = 7, q[3] = 8, elements between = 4
re-pointed p now sees y = 99
*/

void swapByPointer(int *a, int *b) {
    int t = *a; *a = *b; *b = t;
}

void swapByReference(int &a, int &b) {
    int t = a; a = b; b = t;
}

// const reference: no copy, no changes allowed
long long sumByReference(const vector<int> &v) {
    long long s = 0;
    for (int x : v) s += x;
    return s;
}

// returns a reference to an element of the vector that was passed in
int &largest(vector<int> &v) {
    return *max_element(v.begin(), v.end());
}

int main() {
    // pointer: stores an address
    int x = 10;
    int *p = &x;
    cout << "x = " << x << ", *p = " << *p << "\n";
    *p = 20;
    cout << "after *p = 20, x = " << x << "\n";

    // reference: another name for x
    int &r = x;
    r = 30;
    cout << "after r = 30, x = " << x << "\n";
    cout << "r and p refer to the same variable: " << (&r == p ? "yes" : "no") << "\n";

    // null pointer
    int *np = nullptr;
    cout << "p is null: " << (np == nullptr ? "yes" : "no") << "\n";

    // passing to functions
    int a = 1, b = 2;
    swapByPointer(&a, &b);
    cout << "swapByPointer: " << a << " " << b << "\n";
    swapByReference(a, b);
    cout << "swapByReference: " << a << " " << b << "\n";

    vector<int> w = {4, 5, 6};
    cout << "sum by reference = " << sumByReference(w) << "\n";

    // returning a reference lets you assign to the result
    vector<int> v = {4, 9, 2};
    largest(v) = 100;
    cout << "largest(v) = 100 -> v =";
    for (int e : v) cout << " " << e;
    cout << "\n";

    // range-for: & changes the vector, without & only a copy changes
    vector<int> v2 = {4, 100, 2};
    for (int &e : v2) e *= 2;               // e is the element itself
    cout << "range-for with &:";
    for (int e : v2) cout << " " << e;
    cout << "\n";

    vector<int> u = {4, 100, 2};
    for (int e : u) e *= 2;                 // e is a copy: u does not change
    cout << "range-for without &:";
    for (int e : u) cout << " " << e;
    cout << "\n";

    // pointer arithmetic on an array
    int arr[4] = {5, 6, 7, 8};
    int *q = arr;
    cout << "*(q + 2) = " << *(q + 2) << ", q[3] = " << q[3]
         << ", elements between = " << (arr + 4) - q << "\n";

    // a pointer can be re-pointed, a reference cannot
    int y = 99;
    p = &y;
    cout << "re-pointed p now sees y = " << *p << "\n";
    return 0;
}
