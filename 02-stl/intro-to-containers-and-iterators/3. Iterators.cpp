#include <bits/stdc++.h>
using namespace std;

/*
Iterators
---------
An iterator is a generalised pointer. Containers give you:
    begin() / end()      first element / ONE PAST the last (half-open range)
    rbegin() / rend()    walk backwards
    cbegin() / cend()    read-only

Output:
forward   : 10 20 30 40
backward  : 40 30 20 10
first=10 last=40
index of 30 = 2
distance = 4
advance   : 30
next(begin,3)=40 prev(it)=20
set walk  : 1 2 5 9
erase 2 left: 1 3
*/

int main() {
    vector<int> v = {10, 20, 30, 40};

    // 1. Walking with iterators
    cout << "forward   :";
    for (vector<int>::iterator it = v.begin(); it != v.end(); ++it) cout << " " << *it;
    cout << "\n";

    cout << "backward  :";
    for (auto it = v.rbegin(); it != v.rend(); ++it) cout << " " << *it;
    cout << "\n";

    // 2. *begin() is the first element; *prev(end()) is the last
    cout << "first=" << *v.begin() << " last=" << *prev(v.end()) << "\n";

    // 3. Random access (vector): subtract iterators to get an index
    auto pos = find(v.begin(), v.end(), 30);
    cout << "index of 30 = " << pos - v.begin() << "\n";
    cout << "distance = " << distance(v.begin(), v.end()) << "\n";

    // 4. advance / next / prev work on every iterator type
    auto it = v.begin();
    advance(it, 2);                              // move 2 steps, in place
    cout << "advance   : " << *it << "\n";
    cout << "next(begin,3)=" << *next(v.begin(), 3) << " prev(it)=" << *prev(it) << "\n";

    // 5. A set only has bidirectional iterators: ++ and -- work,
    //    but it + 2 does not compile.
    set<int> s = {5, 1, 9, 2};
    cout << "set walk  :";
    for (auto x = s.begin(); x != s.end(); ++x) cout << " " << *x;
    cout << "\n";

    // 6. Erasing while looping: erase() returns the NEXT valid iterator.
    //    Using the old iterator after erase is undefined behaviour.
    vector<int> w = {1, 2, 3, 2};
    for (auto x = w.begin(); x != w.end();) {
        if (*x == 2) x = w.erase(x);             // do not ++ here
        else ++x;
    }
    cout << "erase 2 left:";
    for (int x : w) cout << " " << x;
    cout << "\n";

    // Rules to remember
    //  - never dereference end()
    //  - push_back / insert / erase on a vector can invalidate iterators
    //    that were taken earlier, so take them again afterwards
    //  - range-for (for (int x : v)) is the easiest way to read every element
    return 0;
}
