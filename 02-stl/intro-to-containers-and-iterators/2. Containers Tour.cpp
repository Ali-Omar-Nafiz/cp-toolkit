#include <bits/stdc++.h>
using namespace std;

/*
A quick tour of the main STL containers
---------------------------------------
One tiny example of each. Details are in the numbered files of 02-stl/.

Output:
vector      : 1 2 4 5
array       : 9 8 7
deque       : 0 1 2 3
list        : 10 20 30
set         : 1 2 3
map         : a=2 b=1
unordered   : 2
stack top   : 3
queue front : 1
pq top      : 9
pair        : 3 x
*/

int main() {
    // vector: dynamic array
    vector<int> v = {5, 1, 4};
    v.push_back(2);
    sort(v.begin(), v.end());
    cout << "vector      :";
    for (int x : v) cout << " " << x;
    cout << "\n";

    // array: fixed size
    array<int, 3> a = {9, 8, 7};
    cout << "array       :";
    for (int x : a) cout << " " << x;
    cout << "\n";

    // deque: fast at both ends
    deque<int> d = {1, 2, 3};
    d.push_front(0);
    cout << "deque       :";
    for (int x : d) cout << " " << x;
    cout << "\n";

    // list: doubly linked list
    list<int> l = {10, 30};
    auto it = next(l.begin());       // iterator to 30
    l.insert(it, 20);                // insert 20 before 30
    cout << "list        :";
    for (int x : l) cout << " " << x;
    cout << "\n";

    // set: sorted, unique
    set<int> s = {3, 1, 2, 3, 1};
    cout << "set         :";
    for (int x : s) cout << " " << x;
    cout << "\n";

    // map: sorted key -> value (here: count letters)
    map<char, int> m;
    for (char c : string("aba")) m[c]++;
    cout << "map         :";
    for (auto &[key, cnt] : m) cout << " " << key << "=" << cnt;
    cout << "\n";

    // unordered_map: hash table, no order
    unordered_map<int, int> um;
    um[7] = 2;
    cout << "unordered   : " << um[7] << "\n";

    // stack: last in, first out
    stack<int> st;
    st.push(1); st.push(3);
    cout << "stack top   : " << st.top() << "\n";

    // queue: first in, first out
    queue<int> q;
    q.push(1); q.push(3);
    cout << "queue front : " << q.front() << "\n";

    // priority_queue: biggest first
    priority_queue<int> pq;
    pq.push(4); pq.push(9); pq.push(2);
    cout << "pq top      : " << pq.top() << "\n";

    // pair: two values together
    pair<int, char> p = {3, 'x'};
    cout << "pair        : " << p.first << " " << p.second << "\n";
    return 0;
}
