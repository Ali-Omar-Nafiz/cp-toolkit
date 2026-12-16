#include <bits/stdc++.h>
using namespace std;

/*
STL algorithms work on a half-open range [first, last) of iterators, so the
same function works for vector, array, string, deque, ...

Output:
sorted     : 1 2 2 3 5 8
reversed   : 8 5 3 2 2 1
sum        : 21
max=8 min=1
count of 2 : 2
found 3 at index 3
lower_bound(2) index 1, upper_bound(2) index 3
after unique: 1 2 3 5 8
first 5 numbers: 1 2 3 4 5
descending : 8 5 3 2 1
*/

int main() {
    vector<int> v = {5, 2, 8, 1, 3, 2};

    sort(v.begin(), v.end());                                    // O(n log n)
    cout << "sorted     :";
    for (int x : v) cout << " " << x;
    cout << "\n";

    // binary search on the sorted vector: O(log n)
    int lo = lower_bound(v.begin(), v.end(), 2) - v.begin();     // first >= 2
    int hi = upper_bound(v.begin(), v.end(), 2) - v.begin();     // first >  2

    reverse(v.begin(), v.end());
    cout << "reversed   :";
    for (int x : v) cout << " " << x;
    cout << "\n";

    cout << "sum        : " << accumulate(v.begin(), v.end(), 0) << "\n";
    cout << "max=" << *max_element(v.begin(), v.end())
         << " min=" << *min_element(v.begin(), v.end()) << "\n";
    cout << "count of 2 : " << count(v.begin(), v.end(), 2) << "\n";

    sort(v.begin(), v.end());
    auto it = find(v.begin(), v.end(), 3);                       // O(n)
    if (it != v.end()) cout << "found 3 at index " << it - v.begin() << "\n";
    cout << "lower_bound(2) index " << lo << ", upper_bound(2) index " << hi << "\n";

    // remove duplicates: unique() needs a sorted range, then erase the tail
    v.erase(unique(v.begin(), v.end()), v.end());
    cout << "after unique:";
    for (int x : v) cout << " " << x;
    cout << "\n";

    // fill with 1, 2, 3, ...
    vector<int> seq(5);
    iota(seq.begin(), seq.end(), 1);
    cout << "first 5 numbers:";
    for (int x : seq) cout << " " << x;
    cout << "\n";

    // custom order: pass a comparator (here a lambda)
    sort(v.begin(), v.end(), [](int a, int b) { return a > b; });
    cout << "descending :";
    for (int x : v) cout << " " << x;
    cout << "\n";
    return 0;
}
