#include <bits/stdc++.h>
using namespace std;

/*
=====================================
STL: CONTAINERS, ITERATORS, ALGORITHMS
=====================================
Container : stores a collection of elements (vector, set, map, ...)
Iterator  : an object that points to one element of a container
            (like a pointer). begin() points to the first element,
            end() points ONE PAST the last, so it must not be dereferenced.
Algorithm : a function that works on a range [first, last) of iterators
            (sort, find, reverse, accumulate, ...)
*/

int main() {
    // ---------- Sequence containers ----------
    vector<int> v = {5, 2, 9, 1, 7};
    list<int> l(v.begin(), v.end());     // built from an iterator range
    deque<int> d(v.begin(), v.end());

    // ---------- Associative containers (sorted, balanced tree) ----------
    set<int> s(v.begin(), v.end());      // unique, sorted
    map<string, int> m = {{"one", 1}, {"two", 2}, {"three", 3}};

    // ---------- Unordered containers (hash table) ----------
    unordered_map<int, int> um = {{1, 10}, {2, 20}};

    // ---------- Container adaptors ----------
    stack<int> st;
    queue<int> q;
    priority_queue<int> pq;
    for (int x : v) { st.push(x); q.push(x); pq.push(x); }
    cout << "stack top = " << st.top() << ", queue front = " << q.front()
         << ", priority_queue top = " << pq.top() << '\n';

    // ---------- Iterating ----------
    // 1) explicit iterator type
    for (vector<int>::iterator it = v.begin(); it != v.end(); ++it) cout << *it << ' ';
    cout << '\n';
    // 2) auto
    for (auto it = v.begin(); it != v.end(); ++it) cout << *it << ' ';
    cout << '\n';
    // 3) range based for (most readable). Use auto& to modify, const auto& to avoid copies.
    for (auto &x : v) x *= 2;
    for (const auto &x : v) cout << x << ' ';
    cout << '\n';
    // 4) reverse iterators
    for (auto it = v.rbegin(); it != v.rend(); ++it) cout << *it << ' ';
    cout << '\n';
    // 5) map elements are pairs: it->first is the key, it->second is the value
    for (auto &[key, value] : m) cout << key << "=" << value << ' ';
    cout << '\n';

    // ---------- Iterator helpers ----------
    auto it = v.begin();
    advance(it, 2);                          // move 2 steps
    cout << "third element = " << *it << '\n';
    cout << "next = " << *next(it) << ", prev = " << *prev(it) << '\n';
    cout << "distance from begin = " << distance(v.begin(), it) << '\n';
    // Only vector, deque and array iterators allow it + 2 (random access).
    // list, set and map iterators only support ++ and --.

    // ---------- Algorithms work on ranges [first, last) ----------
    sort(v.begin(), v.end());                        // ascending
    sort(v.rbegin(), v.rend());                      // descending
    reverse(v.begin(), v.end());
    cout << "min = " << *min_element(v.begin(), v.end())
         << ", max = " << *max_element(v.begin(), v.end())
         << ", sum = " << accumulate(v.begin(), v.end(), 0) << '\n';
    cout << "count of 10 = " << count(v.begin(), v.end(), 10) << '\n';

    auto pos = find(v.begin(), v.end(), 18);         // linear search
    if (pos != v.end()) cout << "18 found at index " << pos - v.begin() << '\n';
    else cout << "18 not found\n";

    // find() on the container itself is O(log n) for set / map
    if (s.find(9) != s.end()) cout << "9 is in the set\n";

    // ---------- Erasing ----------
    // erase returns the iterator to the next element, so erase inside a loop like this:
    for (auto i = l.begin(); i != l.end();) {
        if (*i % 2 == 1) i = l.erase(i);             // remove odd numbers
        else ++i;
    }
    for (int x : l) cout << x << ' ';
    cout << '\n';

    // erase-remove idiom for vector: remove all 2s in O(n)
    vector<int> w = {2, 1, 2, 3, 2};
    w.erase(remove(w.begin(), w.end(), 2), w.end());
    for (int x : w) cout << x << ' ';
    cout << '\n';

    return 0;
}
