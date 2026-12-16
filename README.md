# CP Toolkit

## Structure

| Folder | Contents |
|---|---|
| [01-basics](01-basics/) | Language basics, complexity, brute force, greedy |
| [02-stl](02-stl/) | STL containers and built-in functions |
| [03-techniques](03-techniques/) | Recursion, sorting, prefix sum, searching, two pointers, bits, greedy |
| [04-data-structures](04-data-structures/) | PBDS, DSU, range queries, trie |
| [05-number-theory](05-number-theory/) | Primes, divisors, phi, modular arithmetic |
| [06-combinatorics](06-combinatorics/) | Counting |
| [07-graphs](07-graphs/) | Traversal, shortest paths, MST, connectivity, flow |
| [08-trees](08-trees/) | Tree techniques |
| [09-dynamic-programming](09-dynamic-programming/) | DP by pattern |
| [10-strings](10-strings/) | String algorithms |
| [11-math](11-math/) | Matrices, games, probability, geometry |
| [templates](templates/) | Contest template, stress testing, editor setup |
| [notes](notes/) | Short tricks |
| [resources](resources/) | Class slides and pseudocode format |

## Naming

- Folders: lowercase words joined by hyphens.
- Files: `01. Problem Name.cpp`, numbered inside each topic folder.

## Recommended learning path

New here? Follow this path from top to bottom. To study every topic instead, use the [stages](#stages) further down.

**Guidelines**

- Solve about 10 problems on each topic before moving on.
- Beginners start at F1. If you already know the foundations, start at step 1.
- Steps 1 to 27 are the priority. After step 27, continue with the advanced part as contests demand it.
- Anything not listed in this path is specialised, so learn it only when a problem needs it.

### Part 1: Foundations

#### Programming basics

| Step | Topic | No. | Code |
|---|---|---|---|
| F1 | [What is Programming?](01-basics/what-is-programming/) | [1](01-basics/what-is-programming/) | ⬜ |
| F2 | [Intro to C++ and Setting up the Environment](01-basics/cpp-setup/) | [2](01-basics/cpp-setup/) | ⬜ |
| F3 | [Data Types, Variables and Input Output](01-basics/1.%20Data%20types%20and%20variables.cpp) | [3](01-basics/1.%20Data%20types%20and%20variables.cpp) | ✅ |
| F4 | [Operators](01-basics/2.%20More%20operators.cpp) | [4](01-basics/2.%20More%20operators.cpp) | ✅ |
| F5 | [Conditional Statements](01-basics/4.%20Conditional%20statement.cpp) | [5](01-basics/4.%20Conditional%20statement.cpp) | ✅ |
| F6 | [Loops](01-basics/5.%20Loop%2C%20Nested%20loop.cpp) | [6](01-basics/5.%20Loop%2C%20Nested%20loop.cpp) | ✅ |
| F7 | [Functions](01-basics/13.%20User%20defined%20function.cpp) | [7](01-basics/13.%20User%20defined%20function.cpp) | ✅ |
| F8 | [Arrays](01-basics/6.%20Array%2C%20Multidimensional%20array.cpp) | [8](01-basics/6.%20Array%2C%20Multidimensional%20array.cpp) | ✅ |
| F9 | [Strings](01-basics/7.%20Strings.cpp) | [9](01-basics/7.%20Strings.cpp) | ✅ |
| F10 | [Pointers and References](01-basics/pointers-and-references/) | [10](01-basics/pointers-and-references/) | ⬜ |
| F11 | [Structures](03-techniques/structures-and-sorting/) | [11](03-techniques/structures-and-sorting/) | ✅ |
| F12 | [What is Competitive Programming?](01-basics/what-is-competitive-programming/) | [12](01-basics/what-is-competitive-programming/) | ⬜ |
| F13 | [Big O Notation and Time and Space Complexity Analysis](01-basics/9.%20Complexity%20analysis.cpp) | [14](01-basics/9.%20Complexity%20analysis.cpp) | ✅ |
| F14 | [Bitwise Operations and Bitmasks](01-basics/3.%20Bitwise%20operators.cpp) | [13](01-basics/3.%20Bitwise%20operators.cpp) | ✅ |
| F15 | [Fast Input Output](01-basics/fast-io/) | [15](01-basics/fast-io/) | ⬜ |
| F16 | [Recursion](03-techniques/recursion/) | [16](03-techniques/recursion/) | ✅ |

#### STL and sorting

| Step | Topic | No. | Code |
|---|---|---|---|
| F17 | [Intro to STL, Containers and Iterators](02-stl/intro-to-containers-and-iterators/) | [22](02-stl/intro-to-containers-and-iterators/) | ⬜ |
| F18 | [Pairs and Tuples](02-stl/3.%20Pair%20and%20Map.cpp) | [23](02-stl/3.%20Pair%20and%20Map.cpp) | ✅ |
| F19 | [Vector](02-stl/1.%20Vector.cpp) | [24](02-stl/1.%20Vector.cpp) | ✅ |
| F20 | [Stack](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | [25](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | ✅ |
| F21 | [Queue](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | [26](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | ✅ |
| F22 | [Priority Queue / Heap](02-stl/6.%20Priority%20Queue.cpp) | [27](02-stl/6.%20Priority%20Queue.cpp) | ✅ |
| F23 | [Deque](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | [28](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | ✅ |
| F24 | [Set, Unordered Set and Multiset](02-stl/4.%20Set%20and%20Multiset.cpp) | [29](02-stl/4.%20Set%20and%20Multiset.cpp) | ✅ |
| F25 | [Map and Unordered Map](02-stl/3.%20Pair%20and%20Map.cpp) | [30](02-stl/3.%20Pair%20and%20Map.cpp) | ✅ |
| F26 | [Bitset](02-stl/bitset/) | [31](02-stl/bitset/) | ⬜ |
| F27 | [Bubble Sort](03-techniques/sorting/bubble-sort/) | [35](03-techniques/sorting/bubble-sort/) | ⬜ |
| F28 | [Selection Sort](03-techniques/sorting/selection-sort/) | [36](03-techniques/sorting/selection-sort/) | ⬜ |
| F29 | [Insertion Sort](03-techniques/sorting/insertion-sort/) | [37](03-techniques/sorting/insertion-sort/) | ⬜ |
| F30 | [Counting Sort](03-techniques/sorting/counting-sort/) | [38](03-techniques/sorting/counting-sort/) | ⬜ |
| F31 | [Merge Sort](03-techniques/merge-sort/) | [39](03-techniques/merge-sort/) | ✅ |
| F32 | [C++ STL Sort and Custom Comparator](02-stl/7.%20Custom%20Comparator.cpp) | [42](02-stl/7.%20Custom%20Comparator.cpp) | ✅ |

#### Basic techniques

| Step | Topic | No. | Code |
|---|---|---|---|
| F33 | [Prefix Sum](03-techniques/prefix-sum/) | [20](03-techniques/prefix-sum/) | ✅ |
| F34 | [Prefix XOR](03-techniques/prefix-xor/) | [21](03-techniques/prefix-xor/) | ⬜ |
| F35 | [Difference Array](03-techniques/difference-array/) | [47](03-techniques/difference-array/) | ⬜ |
| F36 | [Binary Search](03-techniques/binary-search/) | [33](03-techniques/binary-search/) | ✅ |
| F37 | [Two Pointers](03-techniques/two-pointers/) | [34](03-techniques/two-pointers/) | ✅ |
| F38 | [Sliding Window Technique](03-techniques/sliding-window/) | [48](03-techniques/sliding-window/) | ✅ |
| F39 | [Divide and Conquer](03-techniques/divide-and-conquer/) | [43](03-techniques/divide-and-conquer/) | ⬜ |
| F40 | [Basic Greedy Algorithms](01-basics/12.%20Greedy.cpp) | [44](01-basics/12.%20Greedy.cpp) | ✅ |
| F41 | [Basic Constructive Algorithms](01-basics/11.%20Constructive.cpp) | [45](01-basics/11.%20Constructive.cpp) | ✅ |
| F42 | [Activity Selection Problem](03-techniques/greedy/) | [534](03-techniques/greedy/) | ✅ |
| F43 | [Bit Manipulation](03-techniques/bit-manipulation/) | [49](03-techniques/bit-manipulation/) | ✅ |
| F44 | [The XOR Trick](03-techniques/xor-trick/) | [50](03-techniques/xor-trick/) | ⬜ |

#### Basic math

| Step | Topic | No. | Code |
|---|---|---|---|
| F45 | [Divisors](05-number-theory/basic-maths/4.%20Divisors.cpp) | [17](05-number-theory/basic-maths/4.%20Divisors.cpp) | ✅ |
| F46 | [GCD and LCM](05-number-theory/basic-maths/5.%20GCD%20and%20LCM.cpp) | [18](05-number-theory/basic-maths/5.%20GCD%20and%20LCM.cpp) | ✅ |
| F47 | [Harmonic Number](05-number-theory/harmonic-series/) | [19](05-number-theory/harmonic-series/) | ✅ |
| F48 | [Binary Exponentiation and Basic Modular Arithmetic](05-number-theory/modular-arithmetic/) | [51](05-number-theory/modular-arithmetic/) | ✅ |
| F49 | [Fermat's Little Theorem and Modular Inverse](05-number-theory/modular-arithmetic/) | [52](05-number-theory/modular-arithmetic/) | ✅ |
| F50 | [Sieve, Prime Factorization and Divisors](05-number-theory/sieve/) | [242](05-number-theory/sieve/) | ✅ |
| F51 | [Number of Divisors / Sum of Divisors / Sigma Function](05-number-theory/prime-factorization/) | [255](05-number-theory/prime-factorization/) | ✅ |
| F52 | [Euler's Totient Function / Phi Function](05-number-theory/euler-totient/) | [256](05-number-theory/euler-totient/) | ✅ |
| F53 | [Permutations, Combinations and Basic Counting Problems](06-combinatorics/counting/) | [53](06-combinatorics/counting/) | ✅ |
| F54 | [Stars and Bars](06-combinatorics/stars-and-bars/) | [54](06-combinatorics/stars-and-bars/) | ⬜ |
| F55 | [Pigeonhole Principle](06-combinatorics/pigeonhole/) | [55](06-combinatorics/pigeonhole/) | ⬜ |

#### Basic graphs, DP and data structures

| Step | Topic | No. | Code |
|---|---|---|---|
| F56 | [Introduction to Graphs - Definitions and Representations](07-graphs/representation/) | [56](07-graphs/representation/) | ✅ |
| F57 | [Depth First Search (DFS)](07-graphs/dfs/) | [139](07-graphs/dfs/) | ✅ |
| F58 | [Breadth First Search (BFS)](07-graphs/bfs/) | [140](07-graphs/bfs/) | ✅ |
| F59 | [Topological Sorting](07-graphs/bipartite-and-toposort/) | [142](07-graphs/bipartite-and-toposort/) | ✅ |
| F60 | [Cycle Detection](07-graphs/cycle-detection/) | [179](07-graphs/cycle-detection/) | ✅ |
| F61 | [Tree Diameter](08-trees/diameter/) | [143](08-trees/diameter/) | ✅ |
| F62 | [DSU / Union Find](04-data-structures/dsu/) | [80](04-data-structures/dsu/) | ✅ |
| F63 | [Dijkstra's Algorithm](07-graphs/dijkstra/) | [168](07-graphs/dijkstra/) | ✅ |
| F64 | [Bellman Ford](07-graphs/bellman-ford/) | [171](07-graphs/bellman-ford/) | ✅ |
| F65 | [Floyd Warshall](07-graphs/floyd-warshall/) | [170](07-graphs/floyd-warshall/) | ✅ |
| F66 | [Minimum Spanning Tree (MST) - Prim's and Kruskal's](07-graphs/mst/) | [159](07-graphs/mst/) | ✅ |
| F67 | [Knapsack and Basic Dynamic Programming](09-dynamic-programming/knapsack/) | [437](09-dynamic-programming/knapsack/) | ✅ |
| F68 | [Longest Increasing Subsequence (LIS)](09-dynamic-programming/lis/) | [460](09-dynamic-programming/lis/) | ✅ |
| F69 | [Longest Common Subsequence (LCS)](09-dynamic-programming/lcs/) | [427](09-dynamic-programming/lcs/) | ✅ |
| F70 | [Bitmask DP](09-dynamic-programming/bitmask/) | [450](09-dynamic-programming/bitmask/) | ✅ |
| F71 | [Digit DP](09-dynamic-programming/digit/) | [439](09-dynamic-programming/digit/) | ✅ |
| F72 | [Ordered Set](04-data-structures/pbds/) | [114](04-data-structures/pbds/) | ✅ |
| F73 | [Contribution Technique](03-techniques/contribution-technique/) | [301](03-techniques/contribution-technique/) | ⬜ |

### Part 2: Core (steps 1 to 27)

#### Essential data structures

| Step | Topic | No. | Code |
|---|---|---|---|
| 1 | [Segment Tree](04-data-structures/segment-tree/) | [57](04-data-structures/segment-tree/) | ⬜ |
| 2 | [Segment Tree with Lazy Propagation](04-data-structures/segment-tree-lazy/) | [58](04-data-structures/segment-tree-lazy/) | ⬜ |
| 3 | [Merge Sort Tree](04-data-structures/merge-sort-tree/) | [64](04-data-structures/merge-sort-tree/) | ⬜ |

#### Small gaps

| Step | Topic | No. | Code |
|---|---|---|---|
| 4 | [2D Prefix Sum](03-techniques/prefix-sum-2d/) | [46](03-techniques/prefix-sum-2d/) | ⬜ |
| 5 | [Coordinate Compression](03-techniques/coordinate-compression/) | [552](03-techniques/coordinate-compression/) | ⬜ |
| 6 | [Backtracking](03-techniques/backtracking/) | [570](03-techniques/backtracking/) | ⬜ |
| 7 | [Monotonic Stack](04-data-structures/monotonic-stack/) | [124](04-data-structures/monotonic-stack/) | ⬜ |
| 8 | [Monotonic Queue](04-data-structures/monotonic-queue/) | [125](04-data-structures/monotonic-queue/) | ⬜ |
| 9 | [Euclidean Algorithm](05-number-theory/euclidean-algorithm/) | [262](05-number-theory/euclidean-algorithm/) | ✅ |
| 10 | [Extended Euclid](05-number-theory/extended-euclid/) | [263](05-number-theory/extended-euclid/) | ⬜ |
| 11 | [Inclusion-Exclusion](06-combinatorics/inclusion-exclusion/) | [305](06-combinatorics/inclusion-exclusion/) | ⬜ |

#### Data structures and trees

| Step | Topic | No. | Code |
|---|---|---|---|
| 12 | [Fenwick Tree](04-data-structures/fenwick-tree/) | [70](04-data-structures/fenwick-tree/) | ⬜ |
| 13 | [Sparse Table](04-data-structures/sparse-table/) | [75](04-data-structures/sparse-table/) | ⬜ |
| 14 | [Trie](04-data-structures/trie/) | [78](04-data-structures/trie/) | ⬜ |
| 15 | [Euler Tour Technique](08-trees/euler-tour/) | [144](08-trees/euler-tour/) | ⬜ |
| 16 | [Binary Lifting and LCA](08-trees/lca/) | [146](08-trees/lca/) | ⬜ |
| 17 | [DP on Trees and DAGs](09-dynamic-programming/trees-and-dags/) | [463](09-dynamic-programming/trees-and-dags/) | ⬜ |
| 18 | [Rerooting](08-trees/rerooting/) | [185](08-trees/rerooting/) | ⬜ |

#### Strings

| Step | Topic | No. | Code |
|---|---|---|---|
| 19 | [String Hashing](10-strings/hashing/) | [410](10-strings/hashing/) | ⬜ |
| 20 | [KMP](10-strings/kmp/) | [406](10-strings/kmp/) | ⬜ |
| 21 | [Z Algorithm](10-strings/z-algorithm/) | [407](10-strings/z-algorithm/) | ⬜ |
| 22 | [Manacher's Algorithm](10-strings/manacher/) | [424](10-strings/manacher/) | ⬜ |

#### Graphs and DP

| Step | Topic | No. | Code |
|---|---|---|---|
| 23 | [0/1 BFS](07-graphs/zero-one-bfs/) | [174](07-graphs/zero-one-bfs/) | ⬜ |
| 24 | [Strongly Connected Components](07-graphs/scc/) | [148](07-graphs/scc/) | ⬜ |
| 25 | [Bridges and Articulation Points](07-graphs/bridges/) | [150](07-graphs/bridges/), [152](07-graphs/articulation-points/) | ⬜ |
| 26 | [Interval DP](09-dynamic-programming/interval/) | [461](09-dynamic-programming/interval/) | ⬜ |
| 27 | [Matrix Exponentiation](11-math/matrix-exponentiation/) | [355](11-math/matrix-exponentiation/) | ⬜ |

### Part 3: Advanced (steps 28 to 57)

#### Techniques to fill in

| Step | Topic | No. | Code |
|---|---|---|---|
| 28 | [Ternary Search](03-techniques/ternary-search/) | [538](03-techniques/ternary-search/) | ⬜ |
| 29 | [Meet in the Middle](03-techniques/meet-in-the-middle/) | [554](03-techniques/meet-in-the-middle/) | ⬜ |
| 30 | [Edit Distance](09-dynamic-programming/edit-distance/) | [462](09-dynamic-programming/edit-distance/) | ⬜ |
| 31 | [SOS DP](09-dynamic-programming/sos/) | [451](09-dynamic-programming/sos/) | ✅ |

#### Advanced data structures

| Step | Topic | No. | Code |
|---|---|---|---|
| 32 | [SQRT Decomposition](04-data-structures/sqrt-decomposition/) | [88](04-data-structures/sqrt-decomposition/) | ⬜ |
| 33 | [Mo's Algorithm](04-data-structures/mos-algorithm/) | [93](04-data-structures/mos-algorithm/) | ⬜ |
| 34 | [Offline Queries](04-data-structures/offline-queries/) | [133](04-data-structures/offline-queries/) | ⬜ |
| 35 | [DSU on Tree and Small to Large](08-trees/dsu-on-tree/) | [86](08-trees/dsu-on-tree/) | ⬜ |
| 36 | [Heavy Light Decomposition](08-trees/heavy-light-decomposition/) | [100](08-trees/heavy-light-decomposition/) | ⬜ |
| 37 | [Centroid Decomposition](08-trees/centroid-decomposition/) | [101](08-trees/centroid-decomposition/) | ⬜ |
| 38 | [Persistent Segment Tree](04-data-structures/persistent-segment-tree/) | [59](04-data-structures/persistent-segment-tree/) | ⬜ |
| 39 | [Treap](04-data-structures/treap/) | [105](04-data-structures/treap/) | ⬜ |

#### Advanced strings and DP

| Step | Topic | No. | Code |
|---|---|---|---|
| 40 | [Aho Corasick](10-strings/aho-corasick/) | [414](10-strings/aho-corasick/) | ⬜ |
| 41 | [Suffix Array](10-strings/suffix-array/) | [416](10-strings/suffix-array/) | ⬜ |
| 42 | [Divide and Conquer Optimization](09-dynamic-programming/divide-and-conquer-optimization/) | [440](09-dynamic-programming/divide-and-conquer-optimization/) | ⬜ |
| 43 | [Knuth Optimization](09-dynamic-programming/knuth-optimization/) | [441](09-dynamic-programming/knuth-optimization/) | ⬜ |
| 44 | [Convex Hull Trick](09-dynamic-programming/convex-hull-trick/) | [445](09-dynamic-programming/convex-hull-trick/) | ⬜ |

#### Advanced graphs

| Step | Topic | No. | Code |
|---|---|---|---|
| 45 | [Eulerian Path and Cycle](07-graphs/eulerian-path/) | [194](07-graphs/eulerian-path/) | ⬜ |
| 46 | [2-SAT](07-graphs/two-sat/) | [191](07-graphs/two-sat/) | ⬜ |
| 47 | [Maximum Flow / Minimum Cut](07-graphs/max-flow/) | [215](07-graphs/max-flow/) | ⬜ |
| 48 | [Bipartite Matching](07-graphs/bipartite-matching/) | [228](07-graphs/bipartite-matching/) | ⬜ |
| 49 | [Min Cost Max Flow](07-graphs/min-cost-max-flow/) | [216](07-graphs/min-cost-max-flow/) | ⬜ |

#### Math and geometry

| Step | Topic | No. | Code |
|---|---|---|---|
| 50 | [Game Theory (Grundy, Nim)](11-math/game-theory/) | [472](11-math/game-theory/) | ⬜ |
| 51 | [Probability and Expected Value](11-math/probability/) | [393](11-math/probability/) | ⬜ |
| 52 | [Chinese Remainder Theorem](05-number-theory/chinese-remainder-theorem/) | [267](05-number-theory/chinese-remainder-theorem/) | ⬜ |
| 53 | [Mobius Function and Inversion](05-number-theory/mobius/) | [258](05-number-theory/mobius/) | ⬜ |
| 54 | [Gaussian Elimination and XOR Basis](11-math/gaussian-elimination/) | [369](11-math/gaussian-elimination/), [382](11-math/xor-basis/) | ⬜ |
| 55 | [Geometry Basics](11-math/geometry-basics/) | [480](11-math/geometry-basics/) | ⬜ |
| 56 | [Convex Hull](11-math/convex-hull/) | [489](11-math/convex-hull/) | ⬜ |
| 57 | [FFT and NTT](11-math/fft/) | [326](11-math/fft/), [327](11-math/ntt/) | ⬜ |

## How to use this roadmap

1. Follow the stages from top to bottom.
2. Learn a topic, then solve problems on it before moving on.
3. ✅ means the repo has code for the topic. ⬜ means the folder is ready but code is not added yet.
4. Stages 1 to 11 are the core. Take stages 12 to 17 as you need them.

Topic numbers match the numbers in the learning resource.

## Stages

1. [Programming basics](#stage-1)
2. [Competitive programming foundations](#stage-2)
3. [Standard Template Library](#stage-3)
4. [Sorting](#stage-4)
5. [Core techniques](#stage-5)
6. [Basic math and counting](#stage-6)
7. [Graph basics](#stage-7)
8. [Dynamic programming](#stage-8)
9. [Essential data structures](#stage-9)
10. [Shortest paths, MST, trees and connectivity](#stage-10)
11. [Strings](#stage-11)
12. [Advanced data structures](#stage-12)
13. [DP optimizations](#stage-13)
14. [Advanced graphs](#stage-14)
15. [Advanced math and game theory](#stage-15)
16. [Geometry](#stage-16)
17. [Special techniques](#stage-17)

<a id="stage-1"></a>
### Stage 1: Programming basics

| Step | No. | Topic | Code |
|---|---|---|---|
| 1 | 1 | [What is Programming?](01-basics/what-is-programming/) | ⬜ |
| 2 | 2 | [Intro to C++ and Setting up the Environment](01-basics/cpp-setup/) | ⬜ |
| 3 | 3 | [Data Types, Variables and Input Output](01-basics/1.%20Data%20types%20and%20variables.cpp) | ✅ |
| 4 | 4 | [Operators](01-basics/2.%20More%20operators.cpp) | ✅ |
| 5 | 5 | [Conditional Statements](01-basics/4.%20Conditional%20statement.cpp) | ✅ |
| 6 | 6 | [Loops](01-basics/5.%20Loop%2C%20Nested%20loop.cpp) | ✅ |
| 7 | 7 | [Functions](01-basics/13.%20User%20defined%20function.cpp) | ✅ |
| 8 | 8 | [Arrays](01-basics/6.%20Array%2C%20Multidimensional%20array.cpp) | ✅ |
| 9 | 9 | [Strings](01-basics/7.%20Strings.cpp) | ✅ |
| 10 | 10 | [Pointers and References](01-basics/pointers-and-references/) | ⬜ |
| 11 | 11 | [Structures](03-techniques/structures-and-sorting/) | ✅ |

<a id="stage-2"></a>
### Stage 2: Competitive programming foundations

| Step | No. | Topic | Code |
|---|---|---|---|
| 1 | 12 | [What is Competitive Programming?](01-basics/what-is-competitive-programming/) | ⬜ |
| 2 | 14 | [Big O Notation and Time and Space Complexity Analysis](01-basics/9.%20Complexity%20analysis.cpp) | ✅ |
| 3 | 15 | [Fast Input Output](01-basics/fast-io/) | ⬜ |
| 4 | 13 | [Bitwise Operations and Bitmasks](01-basics/3.%20Bitwise%20operators.cpp) | ✅ |
| 5 | 16 | [Recursion](03-techniques/recursion/) | ✅ |
| 6 | 17 | [Divisors](05-number-theory/basic-maths/4.%20Divisors.cpp) | ✅ |
| 7 | 18 | [GCD and LCM](05-number-theory/basic-maths/5.%20GCD%20and%20LCM.cpp) | ✅ |
| 8 | 19 | [Harmonic Number](05-number-theory/harmonic-series/) | ✅ |

<a id="stage-3"></a>
### Stage 3: Standard Template Library

| Step | No. | Topic | Code |
|---|---|---|---|
| 1 | 22 | [Intro to STL, Containers and Iterators](02-stl/intro-to-containers-and-iterators/) | ⬜ |
| 2 | 23 | [Pairs and Tuples](02-stl/3.%20Pair%20and%20Map.cpp) | ✅ |
| 3 | 24 | [Vector](02-stl/1.%20Vector.cpp) | ✅ |
| 4 | 25 | [Stack](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | ✅ |
| 5 | 26 | [Queue](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | ✅ |
| 6 | 27 | [Priority Queue / Heap](02-stl/6.%20Priority%20Queue.cpp) | ✅ |
| 7 | 28 | [Deque](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | ✅ |
| 8 | 29 | [Set, Unordered Set and Multiset](02-stl/4.%20Set%20and%20Multiset.cpp) | ✅ |
| 9 | 30 | [Map and Unordered Map](02-stl/3.%20Pair%20and%20Map.cpp) | ✅ |
| 10 | 31 | [Bitset](02-stl/bitset/) | ⬜ |

<a id="stage-4"></a>
### Stage 4: Sorting

| Step | No. | Topic | Code |
|---|---|---|---|
| 1 | 35 | [Bubble Sort](03-techniques/sorting/bubble-sort/) | ⬜ |
| 2 | 36 | [Selection Sort](03-techniques/sorting/selection-sort/) | ⬜ |
| 3 | 37 | [Insertion Sort](03-techniques/sorting/insertion-sort/) | ⬜ |
| 4 | 38 | [Counting Sort](03-techniques/sorting/counting-sort/) | ⬜ |
| 5 | 39 | [Merge Sort](03-techniques/merge-sort/) | ✅ |
| 6 | 42 | [C++ STL Sort and Custom Comparator](02-stl/7.%20Custom%20Comparator.cpp) | ✅ |

<a id="stage-5"></a>
### Stage 5: Core techniques

| Step | No. | Topic | Code |
|---|---|---|---|
| 1 | 20 | [Prefix Sum](03-techniques/prefix-sum/) | ✅ |
| 2 | 21 | [Prefix XOR](03-techniques/prefix-xor/) | ⬜ |
| 3 | 46 | [2D Prefix Sum](03-techniques/prefix-sum-2d/) | ⬜ |
| 4 | 47 | [Difference Array](03-techniques/difference-array/) | ⬜ |
| 5 | 33 | [Binary Search](03-techniques/binary-search/) | ✅ |
| 6 | 34 | [Two Pointers](03-techniques/two-pointers/) | ✅ |
| 7 | 48 | [Sliding Window Technique](03-techniques/sliding-window/) | ✅ |
| 8 | 43 | [Divide and Conquer](03-techniques/divide-and-conquer/) | ⬜ |
| 9 | 44 | [Basic Greedy Algorithms](01-basics/12.%20Greedy.cpp) | ✅ |
| 10 | 45 | [Basic Constructive Algorithms](01-basics/11.%20Constructive.cpp) | ✅ |
| 11 | 534 | [Activity Selection Problem](03-techniques/greedy/) | ✅ |
| 12 | 537 | [Exchange Arguments](03-techniques/exchange-arguments/) | ⬜ |
| 13 | 49 | [Bit Manipulation](03-techniques/bit-manipulation/) | ✅ |
| 14 | 50 | [The XOR Trick](03-techniques/xor-trick/) | ⬜ |
| 15 | 538 | [Ternary Search](03-techniques/ternary-search/) | ⬜ |
| 16 | 552 | [Coordinate Compression](03-techniques/coordinate-compression/) | ⬜ |
| 17 | 553 | [Direction Array](03-techniques/direction-array/) | ✅ |
| 18 | 567 | [Inversions](03-techniques/inversions/) | ✅ |
| 19 | 570 | [Backtracking](03-techniques/backtracking/) | ⬜ |
| 20 | 554 | [Meet in the Middle](03-techniques/meet-in-the-middle/) | ⬜ |
| 21 | 555 | [Invariants and Monovariants](03-techniques/invariants-and-monovariants/) | ⬜ |

<a id="stage-6"></a>
### Stage 6: Basic math and counting

| Step | No. | Topic | Code |
|---|---|---|---|
| 1 | 51 | [Binary Exponentiation and Basic Modular Arithmetic](05-number-theory/modular-arithmetic/) | ✅ |
| 2 | 52 | [Fermat's Little Theorem and Modular Inverse](05-number-theory/modular-arithmetic/) | ✅ |
| 3 | 262 | [Euclidean Algorithm](05-number-theory/euclidean-algorithm/) | ✅ |
| 4 | 263 | [Extended Euclid](05-number-theory/extended-euclid/) | ⬜ |
| 5 | 264 | [Bezout's Identity](05-number-theory/bezout-identity/) | ⬜ |
| 6 | 242 | [Sieve, Prime Factorization and Divisors](05-number-theory/sieve/) | ✅ |
| 7 | 255 | [Number of Divisors / Sum of Divisors / Sigma Function](05-number-theory/prime-factorization/) | ✅ |
| 8 | 256 | [Euler's Totient Function / Phi Function](05-number-theory/euler-totient/) | ✅ |
| 9 | 53 | [Permutations, Combinations and Basic Counting Problems](06-combinatorics/counting/) | ✅ |
| 10 | 54 | [Stars and Bars](06-combinatorics/stars-and-bars/) | ⬜ |
| 11 | 55 | [Pigeonhole Principle](06-combinatorics/pigeonhole/) | ⬜ |
| 12 | 301 | [Contribution Technique](03-techniques/contribution-technique/) | ⬜ |
| 13 | 303 | [Catalan Numbers](06-combinatorics/catalan-numbers/) | ⬜ |
| 14 | 305 | [Principle of Inclusion and Exclusion (PIE)](06-combinatorics/inclusion-exclusion/) | ⬜ |
| 15 | 306 | [Derangements](06-combinatorics/derangements/) | ⬜ |
| 16 | 290 | [Fibonacci Numbers](05-number-theory/fibonacci-numbers/) | ⬜ |

<a id="stage-7"></a>
### Stage 7: Graph basics

| Step | No. | Topic | Code |
|---|---|---|---|
| 1 | 56 | [Introduction to Graphs - Definitions and Representations](07-graphs/representation/) | ✅ |
| 2 | 139 | [Depth First Search (DFS)](07-graphs/dfs/) | ✅ |
| 3 | 140 | [Breadth First Search (BFS)](07-graphs/bfs/) | ✅ |
| 4 | 141 | [DFS Tree](07-graphs/dfs-tree/) | ⬜ |
| 5 | 142 | [Topological Sorting](07-graphs/bipartite-and-toposort/) | ✅ |
| 6 | 179 | [Cycle Detection](07-graphs/cycle-detection/) | ✅ |
| 7 | 143 | [Tree Diameter](08-trees/diameter/) | ✅ |
| 8 | 144 | [Euler Tour Technique](08-trees/euler-tour/) | ⬜ |

<a id="stage-8"></a>
### Stage 8: Dynamic programming

| Step | No. | Topic | Code |
|---|---|---|---|
| 1 | 437 | [Knapsack and Basic Dynamic Programming](09-dynamic-programming/knapsack/) | ✅ |
| 2 | 460 | [Longest Increasing Subsequence (LIS)](09-dynamic-programming/lis/) | ✅ |
| 3 | 427 | [Longest Common Subsequence (LCS)](09-dynamic-programming/lcs/) | ✅ |
| 4 | 462 | [Edit Distance](09-dynamic-programming/edit-distance/) | ⬜ |
| 5 | 465 | [Substring DP](09-dynamic-programming/substring-dp/) | ⬜ |
| 6 | 461 | [Interval DP / Range DP / Matrix Chain Multiplication (MCM)](09-dynamic-programming/interval/) | ⬜ |
| 7 | 463 | [DP on Trees and DAGs](09-dynamic-programming/trees-and-dags/) | ⬜ |
| 8 | 450 | [Bitmask DP](09-dynamic-programming/bitmask/) | ✅ |
| 9 | 439 | [Digit DP](09-dynamic-programming/digit/) | ✅ |
| 10 | 438 | [Knapsack and Subset Sum Optimizations](09-dynamic-programming/subset-sum-optimizations/) | ⬜ |
| 11 | 464 | [DP over Divisors](09-dynamic-programming/dp-over-divisors/) | ⬜ |
| 12 | 459 | [Combining Subtrees Technique](09-dynamic-programming/combining-subtrees/) | ⬜ |
| 13 | 451 | [Sum Over Subsets DP (SOS DP)](09-dynamic-programming/sos/) | ✅ |

<a id="stage-9"></a>
### Stage 9: Essential data structures

| Step | No. | Topic | Code |
|---|---|---|---|
| 1 | 124 | [Monotonic Stack: All Nearest Smaller Values and All Subarray Maximum/Minimum](04-data-structures/monotonic-stack/) | ⬜ |
| 2 | 125 | [Monotonic Queue](04-data-structures/monotonic-queue/) | ⬜ |
| 3 | 80 | [DSU / Union Find](04-data-structures/dsu/) | ✅ |
| 4 | 70 | [BIT / Fenwick Tree](04-data-structures/fenwick-tree/) | ⬜ |
| 5 | 75 | [Sparse Table](04-data-structures/sparse-table/) | ⬜ |
| 6 | 57 | [Segment Tree (Point Update Range Query)](04-data-structures/segment-tree/) | ⬜ |
| 7 | 58 | [Segment Tree with Lazy Propagation](04-data-structures/segment-tree-lazy/) | ⬜ |
| 8 | 64 | [Merge Sort Tree](04-data-structures/merge-sort-tree/) | ⬜ |
| 9 | 78 | [Trie on Strings and Bits](04-data-structures/trie/) | ⬜ |
| 10 | 114 | [Ordered Set](04-data-structures/pbds/) | ✅ |
| 11 | 115 | [GP Hash Table](04-data-structures/gp-hash-table/) | ⬜ |

<a id="stage-10"></a>
### Stage 10: Shortest paths, MST, trees and connectivity

| Step | No. | Topic | Code |
|---|---|---|---|
| 1 | 168 | [Dijkstra's Algorithm](07-graphs/dijkstra/) | ✅ |
| 2 | 174 | [0/1 BFS](07-graphs/zero-one-bfs/) | ⬜ |
| 3 | 171 | [Bellman Ford](07-graphs/bellman-ford/) | ✅ |
| 4 | 170 | [Floyd Warshall](07-graphs/floyd-warshall/) | ✅ |
| 5 | 159 | [Minimum Spanning Tree (MST) - Prim's and Kruskal's](07-graphs/mst/) | ✅ |
| 6 | 146 | [Binary Lifting and LCA](08-trees/lca/) | ⬜ |
| 7 | 185 | [Rerooting Technique](08-trees/rerooting/) | ⬜ |
| 8 | 86 | [DSU on Tree and Small to Large Merging](08-trees/dsu-on-tree/) | ⬜ |
| 9 | 148 | [Strongly Connected Components (SCC)](07-graphs/scc/) | ⬜ |
| 10 | 150 | [Articulation Bridges and Bridge Tree](07-graphs/bridges/) | ⬜ |
| 11 | 152 | [Articulation Points and Block Cut Tree](07-graphs/articulation-points/) | ⬜ |
| 12 | 194 | [Eulerian Path and Cycle](07-graphs/eulerian-path/) | ⬜ |
| 13 | 191 | [2 SAT](07-graphs/two-sat/) | ⬜ |

<a id="stage-11"></a>
### Stage 11: Strings

| Step | No. | Topic | Code |
|---|---|---|---|
| 1 | 432 | [Balanced Brackets](10-strings/balanced-brackets/) | ✅ |
| 2 | 410 | [String Hashing](10-strings/hashing/) | ⬜ |
| 3 | 406 | [Knuth Morris Pratt (KMP) and Prefix Automaton](10-strings/kmp/) | ⬜ |
| 4 | 407 | [Z Algorithm](10-strings/z-algorithm/) | ⬜ |
| 5 | 424 | [Manachers Algorithm](10-strings/manacher/) | ⬜ |
| 6 | 412 | [XOR Hashing](10-strings/xor-hashing/) | ⬜ |
| 7 | 413 | [Multiset Hashing](10-strings/multiset-hashing/) | ⬜ |
| 8 | 414 | [Aho Corasick](10-strings/aho-corasick/) | ⬜ |
| 9 | 416 | [Suffix Array](10-strings/suffix-array/) | ⬜ |
| 10 | 419 | [Suffix Automaton](10-strings/suffix-automaton/) | ⬜ |
| 11 | 422 | [Palindromic Tree / Eertree](10-strings/palindromic-tree/) | ⬜ |

<a id="stage-12"></a>
### Stage 12: Advanced data structures

| Step | No. | Topic | Code |
|---|---|---|---|
| 1 | 59 | [Persistent Segment Tree](04-data-structures/persistent-segment-tree/) | ⬜ |
| 2 | 88 | [Basic SQRT Decomposition](04-data-structures/sqrt-decomposition/) | ⬜ |
| 3 | 89 | [Splitting Objects into Light and Heavy / Case Processing](04-data-structures/light-heavy-splitting/) | ⬜ |
| 4 | 93 | [Mo's Algorithm](04-data-structures/mos-algorithm/) | ⬜ |
| 5 | 104 | [Binary Search Tree (BST)](04-data-structures/binary-search-tree/) | ⬜ |
| 6 | 105 | [Treap](04-data-structures/treap/) | ⬜ |
| 7 | 106 | [Implicit Treap](04-data-structures/implicit-treap/) | ⬜ |
| 8 | 110 | [Link Cut Tree (LCT)](04-data-structures/link-cut-tree/) | ⬜ |
| 9 | 116 | [Wavelet Tree](04-data-structures/wavelet-tree/) | ⬜ |
| 10 | 122 | [Dynamic Connectivity Problem (Offline)](04-data-structures/offline-dynamic-connectivity/) | ⬜ |
| 11 | 133 | [Offline Queries](04-data-structures/offline-queries/) | ⬜ |
| 12 | 135 | [Divide and Conquer on Queries](04-data-structures/divide-and-conquer-on-queries/) | ⬜ |
| 13 | 100 | [Heavy Light Decomposition (HLD) ft Subtrees and Path Query](08-trees/heavy-light-decomposition/) | ⬜ |
| 14 | 101 | [Centroid Decomposition](08-trees/centroid-decomposition/) | ⬜ |

<a id="stage-13"></a>
### Stage 13: DP optimizations

| Step | No. | Topic | Code |
|---|---|---|---|
| 1 | 440 | [Divide and Conquer Optimization](09-dynamic-programming/divide-and-conquer-optimization/) | ⬜ |
| 2 | 441 | [Knuth Optimization](09-dynamic-programming/knuth-optimization/) | ⬜ |
| 3 | 444 | [DP Optimization using Data Structures [Some Practice Problems]](09-dynamic-programming/data-structure-optimization/) | ⬜ |
| 4 | 445 | [Convex Hull Trick (CHT) and Dynamic CHT](09-dynamic-programming/convex-hull-trick/) | ⬜ |

<a id="stage-14"></a>
### Stage 14: Advanced graphs

| Step | No. | Topic | Code |
|---|---|---|---|
| 1 | 184 | [Virtual Tree / Auxiliary Tree](08-trees/virtual-tree/) | ⬜ |
| 2 | 205 | [Prufer Code](07-graphs/prufer-code/) | ⬜ |
| 3 | 197 | [Maximum Clique](07-graphs/maximum-clique/) | ⬜ |
| 4 | 198 | [Maximum Independent Set (MIS)](07-graphs/maximum-independent-set/) | ⬜ |
| 5 | 215 | [Maximum Flow / Minimum Cut](07-graphs/max-flow/) | ⬜ |
| 6 | 216 | [Min Cost Max Flow (MCMF)](07-graphs/min-cost-max-flow/) | ⬜ |
| 7 | 228 | [Bipartite Matching (HopCroft Karp Algorithm and Kuhn's Algorithm)](07-graphs/bipartite-matching/) | ⬜ |
| 8 | 229 | [Hungarian Algorithm / Bipartite Weighted Matching](07-graphs/hungarian-algorithm/) | ⬜ |
| 9 | 236 | [POSET ft Dilworth's and Mirsky's Theorem](07-graphs/poset/) | ⬜ |

<a id="stage-15"></a>
### Stage 15: Advanced math and game theory

| Step | No. | Topic | Code |
|---|---|---|---|
| 1 | 258 | [Mobius Function and Mobius Inversion](05-number-theory/mobius/) | ⬜ |
| 2 | 267 | [Chinese Remainder Theorem (CRT)](05-number-theory/chinese-remainder-theorem/) | ⬜ |
| 3 | 270 | [Discrete Log / Baby Step Giant Step](05-number-theory/discrete-log/) | ⬜ |
| 4 | 276 | [Linear Diophantine Equation with Two Variables](05-number-theory/linear-diophantine/) | ⬜ |
| 5 | 281 | [Number of Solutions to a Basic Linear Algebraic Equation](05-number-theory/linear-equation-solutions/) | ⬜ |
| 6 | 287 | [Sum of Floors](05-number-theory/floor-sum/) | ⬜ |
| 7 | 307 | [Inclusion Exclusion on Multiples](06-combinatorics/inclusion-exclusion-on-multiples/) | ⬜ |
| 8 | 308 | [Lucas Theorem](06-combinatorics/lucas-theorem/) | ⬜ |
| 9 | 316 | [Stirling Numbers (Basic)](06-combinatorics/stirling-numbers/) | ⬜ |
| 10 | 355 | [Matrix Exponentiation](11-math/matrix-exponentiation/) | ⬜ |
| 11 | 369 | [Gaussian Elimination](11-math/gaussian-elimination/) | ⬜ |
| 12 | 382 | [Vector Space and XOR Basis](11-math/xor-basis/) | ⬜ |
| 13 | 393 | [Probabilities and Expected Values](11-math/probability/) | ⬜ |
| 14 | 394 | [Expected Value Powers Technique](11-math/expected-value-powers/) | ⬜ |
| 15 | 472 | [Grundy Number and Basic Game Theory](11-math/game-theory/) | ⬜ |
| 16 | 333 | [Generating Functions](11-math/generating-functions/) | ⬜ |
| 17 | 326 | [Fast Fourier Transform (FFT)](11-math/fft/) | ⬜ |
| 18 | 327 | [Number Theoretic Transform (NTT)](11-math/ntt/) | ⬜ |
| 19 | 330 | [Fast Walsh Hadamard Transform (FWHT) and its Variations](11-math/fwht/) | ⬜ |
| 20 | 337 | [Polynomial Pow](11-math/polynomial-pow/) | ⬜ |
| 21 | 348 | [Lagrange Interpolation](11-math/lagrange-interpolation/) | ⬜ |
| 22 | 362 | [Linear Recurrence using Cayley-Hamilton Theorem in O(N^2 log K)](11-math/cayley-hamilton/) | ⬜ |
| 23 | 367 | [Berlekamp Massey](11-math/berlekamp-massey/) | ⬜ |

<a id="stage-16"></a>
### Stage 16: Geometry

| Step | No. | Topic | Code |
|---|---|---|---|
| 1 | 479 | [Euclidean Geometry](11-math/geometry/euclidean/) | ⬜ |
| 2 | 480 | [Points, Vectors, Transformations, Dot Products, Cross Products, Precision Issues and Polar Sort(2D)](11-math/geometry-basics/) | ⬜ |
| 3 | 481 | [Lines, Segments, Rays, Distance and Relation Between Two Structures, Projections and Reflections(2D)](11-math/geometry/lines-and-segments/) | ⬜ |
| 4 | 482 | [Circles, Circle Relations, Intersections, Inscribed Circles and Circumcircles(2D)](11-math/geometry/circles/) | ⬜ |
| 5 | 486 | [Polygons(2D)](11-math/geometry/polygons/) | ⬜ |
| 6 | 489 | [Convex Hull(2D)](11-math/convex-hull/) | ⬜ |
| 7 | 519 | [Picks Theorem](11-math/geometry/picks-theorem/) | ⬜ |
| 8 | 490 | [Point in Convex Polygon in log(N)(2D)](11-math/geometry/point-in-convex-polygon/) | ⬜ |
| 9 | 521 | [Sweep Line Algorithm and Radial Sweep](11-math/geometry/sweep-line/) | ⬜ |
| 10 | 493 | [Rotating Calipers ft Diameter and Width of a Convex Polygon and Minimum Enclosing Rectangle(2D)](11-math/geometry/rotating-calipers/) | ⬜ |
| 11 | 494 | [Minimum Enclosing Circle(2D)](11-math/geometry/minimum-enclosing-circle/) | ⬜ |
| 12 | 514 | [Half Plane Intersection](11-math/geometry/half-plane-intersection/) | ⬜ |
| 13 | 516 | [Minkowski Sum](11-math/geometry/minkowski-sum/) | ⬜ |

<a id="stage-17"></a>
### Stage 17: Special techniques

| Step | No. | Topic | Code |
|---|---|---|---|
| 1 | 542 | [Interactive Problems](03-techniques/interactive-problems/) | ⬜ |
| 2 | 545 | [Permutations and Permutation Cycles](03-techniques/permutation-cycles/) | ⬜ |
| 3 | 558 | [[Trick] Logarithmic Subarray Aggregator (LSA Trick)](03-techniques/lsa-trick/) | ⬜ |
| 4 | 563 | [Randomized Algorithms](03-techniques/randomized-algorithms/) | ⬜ |