# Intro to STL, Containers and Iterators

Resource topic: 22

The **Standard Template Library (STL)** is the part of the C++ standard library with ready made, tested and fast data structures and algorithms. Learning it well saves hours in every contest. It has three main parts that work together:

| Part | Role | Examples |
|---|---|---|
| **Containers** | hold the data | `vector`, `set`, `map`, `stack` |
| **Iterators** | point to one element of a container | `v.begin()`, `s.find(x)` |
| **Algorithms** | work on a range of iterators | `sort`, `find`, `reverse`, `accumulate` |

```cpp
#include <bits/stdc++.h>   // or include only what you use: <vector>, <algorithm>, ...
using namespace std;
```

## Containers

| Kind | Containers | Order | Main idea |
|---|---|---|---|
| Sequence | `vector`, `deque`, `list`, `array`, `string` | order you insert | elements in a line, accessed by position |
| Ordered associative | `set`, `multiset`, `map`, `multimap` | sorted by key | balanced tree, all operations `O(log n)` |
| Unordered associative | `unordered_set`, `unordered_map` | no order | hash table, `O(1)` on average |
| Adaptors | `stack`, `queue`, `priority_queue` | by rule (LIFO, FIFO, largest first) | restricted view over another container |

### Choosing one

| I need | Use |
|---|---|
| a resizable array, fast access by index | `vector` |
| a fixed size array with the STL interface | `array` |
| add or remove at both ends | `deque` |
| unique sorted values, find next larger, ranges | `set` |
| count occurrences or key to value, sorted keys | `map` |
| count occurrences or key to value, fastest lookup | `unordered_map` (can be slow on adversarial input, `map` is the safe choice) |
| last in first out | `stack` |
| first in first out (BFS) | `queue` |
| always take the largest (or smallest) | `priority_queue` |

### Typical costs

| Container | Access by index | Search | Insert / erase | 
|---|---|---|---|
| `vector` | `O(1)` | `O(n)` | `O(1)` at the end, `O(n)` elsewhere |
| `deque` | `O(1)` | `O(n)` | `O(1)` at both ends |
| `list` | no | `O(n)` | `O(1)` once you hold the iterator |
| `set` / `map` | no | `O(log n)` | `O(log n)` |
| `unordered_set` / `unordered_map` | no | `O(1)` average | `O(1)` average |
| `priority_queue` | top only | no | `O(log n)` |

## Iterators

An iterator is like a pointer to one element of a container.

- `c.begin()` points to the first element.
- `c.end()` points **one past the last** element. It marks "no more", never dereference it.
- `*it` is the element, `++it` moves to the next one.
- For a `map`, `it->first` is the key and `it->second` is the value.
- The range `[begin, end)` includes `begin` and excludes `end`. Every algorithm uses this convention.

```cpp
vector<int> v = {5, 2, 9};
for (auto it = v.begin(); it != v.end(); ++it) cout << *it << ' ';
for (int x : v) cout << x << ' ';           // range based for, shorter
for (auto it = v.rbegin(); it != v.rend(); ++it) cout << *it << ' ';   // reverse
```

| Iterator kind | Supports | Containers |
|---|---|---|
| Random access | `it + k`, `it2 - it1`, `<` | `vector`, `deque`, `array`, `string` |
| Bidirectional | `++`, `--` only | `list`, `set`, `map` |

Helpers: `next(it, k)`, `prev(it, k)`, `advance(it, k)`, `distance(a, b)`.

## Algorithms

All take a range `[first, last)`.

```cpp
sort(v.begin(), v.end());                         // O(n log n)
reverse(v.begin(), v.end());
auto it = find(v.begin(), v.end(), 9);            // O(n), it == v.end() if missing
int c = count(v.begin(), v.end(), 2);
int mx = *max_element(v.begin(), v.end());
long long s = accumulate(v.begin(), v.end(), 0LL);   // use 0LL for long long sums
auto lo = lower_bound(v.begin(), v.end(), 5);     // needs sorted range, O(log n)
```

## Common pitfalls

- **`end()` is not an element.** Check `it != c.end()` before `*it`.
- **Unsigned size.** `v.size()` is unsigned. `v.size() - 1` on an empty vector becomes a huge number. Write `(int)v.size() - 1`.
- **Iterator invalidation.** Adding to a `vector` may move it in memory and invalidate every iterator. Erasing while looping needs `it = c.erase(it);`.
- **`map[key]` inserts.** Reading `m[k]` for a missing key creates it with value 0. Use `m.count(k)` or `m.find(k)` to test existence.
- **`sort` needs random access.** It does not work on `list` or `set` (`list` has its own `l.sort()`).
- **`lower_bound` on a `set`.** Use the member `s.lower_bound(x)`, which is `O(log n)`. The free function `lower_bound(s.begin(), s.end(), x)` is `O(n)` for sets.
- **Sum type.** `accumulate(..., 0)` accumulates in `int`. Use `0LL`.

## Code

[01. Containers and Iterators.cpp](01.%20Containers%20and%20Iterators.cpp) is a runnable tour of everything above.

Container by container practice is in the files next to this folder:
[Vector](../04-vector/01.%20Vector.cpp), [String](../05-string/01.%20String.cpp), [Pair and Map](../02-pair-and-map/01.%20Pair%20and%20Map.cpp), [Set and Multiset](../09-set-and-multiset/01.%20Set%20and%20Multiset.cpp), [Stack, Queue, Deque](../07-stack-queue-deque/01.%20Stack%2C%20Queue%2C%20Deque.cpp), [Priority Queue](../08-priority-queue/01.%20Priority%20Queue.cpp), [Custom Comparator](../11-custom-comparator/01.%20Custom%20Comparator.cpp), [Tuple](../03-tuple/01.%20Tuple.cpp), [Array](../06-array/01.%20Array.cpp), [Lambda function](../12-lambda-function/01.%20Lamda%20functon.cpp), and the [built-in functions](../13-built-in-functions/) folder.
