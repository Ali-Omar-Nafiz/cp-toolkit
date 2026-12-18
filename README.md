# CP Toolkit
 
## Structure
 
| Folder | Contents |
|---|---|
| [01-basics](01-basics/) | Language basics with practice problems (conditions, loops, arrays, strings, functions, pointers), fast input output, complexity, brute force, greedy |
| [02-stl](02-stl/) | STL containers and built-in functions |
| [03-techniques](03-techniques/) | Recursion, sorting, prefix sum, searching, two pointers, bits, greedy |
| [04-data-structures](04-data-structures/) | PBDS, DSU, range queries, trie |
| [05-number-theory](05-number-theory/) | Primes, divisors, phi, modular arithmetic |
| [06-combinatorics](06-combinatorics/) | Counting |
| [07-graphs](07-graphs/) | Traversal, shortest paths (Dijkstra, A*), MST, connectivity, flow |
| [08-trees](08-trees/) | Tree techniques |
| [09-dynamic-programming](09-dynamic-programming/) | DP by pattern |
| [10-strings](10-strings/) | String algorithms |
| [11-math](11-math/) | Matrices, games, probability, geometry |
| [12-templates](12-templates/) | Contest template, stress testing, editor setup |
| [13-notes](13-notes/) | Short tricks |
| [14-resources](14-resources/) | Class slides and pseudocode format |
 
## Naming
 
- Layout: `cp-toolkit/` > main folder (`01-basics`) > topic folder (`01-what-is-programming`) > files.
- Folders: two-digit number from `01`, a hyphen, then lowercase words joined by hyphens. Problem set folders end with `-problem-set`.
- Files: `01. Problem Name.cpp`, two-digit number from `01` inside each topic folder, no gaps or repeats.
- Problem sets: a folder named after the practice topic with `-problem-set` added (`01-binary-search-problem-set`) inside the topic folder it belongs to, holding `01. Judge Problem Title.cpp` files.
- Every folder has a `README.md` that describes the folder and lists its files.
 
## Learning roadmap
 
One path, top to bottom. Every topic appears once.
 
| Part | Steps | What it covers |
|---|---|---|
| [1. Foundations](#part-1) | F1 onwards | Start here if you are a beginner |
| [2. Core](#part-2) | 1 to 16 | The priority topics |
| [3. Advanced](#part-3) | 17 to 46 | Learn as contests demand |
| [4. Specialised](#part-4) | No fixed order | Learn only when a problem needs it |
 
**Rules**
 
- Solve about 10 problems on each topic before moving on.
- Skip what you already know.
- ✅ means the repo has related code. ⬜ means code is not added yet.
- **No.** is the topic number in the [learning resource](https://youkn0wwho.academy/topic-list). **Academic** means the code was added from university coursework (DSA I and DSA II labs, and the SPL C lab rewritten in C++). Files from that coursework end with `Academic` in the file name.
<a id="part-1"></a>
### Part 1: Foundations
 
#### Programming basics
 
| Step | Topic | No. | Code |
|---|---|---|---|
| F1 | [What is Programming?](01-basics/01-what-is-programming/) | [1](01-basics/01-what-is-programming/), [Academic](01-basics/01-what-is-programming/) | ✅ |
| F2 | [Intro to C++ and Setting up the Environment](01-basics/02-cpp-setup/) | [2](01-basics/02-cpp-setup/) | ✅ |
| F3 | [Data Types, Variables and Input Output](01-basics/03-data-types-and-variables/01.%20Data%20types%20and%20variables.cpp) | [3](01-basics/03-data-types-and-variables/01.%20Data%20types%20and%20variables.cpp) | ✅ |
| F4 | [Operators](01-basics/04-operators/01.%20More%20operators.cpp) | [4](01-basics/04-operators/01.%20More%20operators.cpp) | ✅ |
| F5 | [Conditional Statements](01-basics/05-conditional-statement/01.%20Conditional%20statement.cpp) | [5](01-basics/05-conditional-statement/01.%20Conditional%20statement.cpp), [Academic](01-basics/05-conditional-statement/) | ✅ |
| F6 | [Loops](01-basics/06-loops/01.%20Loop%2C%20Nested%20loop.cpp) | [6](01-basics/06-loops/01.%20Loop%2C%20Nested%20loop.cpp), Academic ([loops](01-basics/06-loops/), [nested loops](01-basics/07-nested-loops/)) | ✅ |
| F7 | [Functions](01-basics/08-functions/01.%20User%20defined%20function.cpp) | [7](01-basics/08-functions/01.%20User%20defined%20function.cpp), [Academic](01-basics/08-functions/) | ✅ |
| F8 | [Arrays](01-basics/09-arrays/01.%20Array%2C%20Multidimensional%20array.cpp) | [8](01-basics/09-arrays/01.%20Array%2C%20Multidimensional%20array.cpp), Academic ([arrays](01-basics/09-arrays/), [2D arrays](01-basics/10-2d-arrays/)) | ✅ |
| F9 | [Strings](01-basics/11-strings/01.%20Strings.cpp) | [9](01-basics/11-strings/01.%20Strings.cpp), [Academic](01-basics/11-strings/) | ✅ |
| F10 | [Pointers and References](01-basics/12-pointers-and-references/) | [10](01-basics/12-pointers-and-references/), [Academic](01-basics/12-pointers-and-references/) | ✅ |
| F11 | [Structures](03-techniques/01-structures-and-sorting/) | [11](03-techniques/01-structures-and-sorting/), [Academic](03-techniques/01-structures-and-sorting/) | ✅ |
| F12 | [Singly Linked List](04-data-structures/01-singly-linked-list/) | [Academic](04-data-structures/01-singly-linked-list/) | ✅ |
| F13 | [Doubly Linked List](04-data-structures/02-doubly-linked-list/) | [Academic](04-data-structures/02-doubly-linked-list/) | ✅ |
| F14 | [What is Competitive Programming?](01-basics/13-what-is-competitive-programming/) | [12](01-basics/13-what-is-competitive-programming/) | ✅ |
| F15 | [Big O Notation and Time and Space Complexity Analysis](01-basics/14-complexity-analysis/01.%20Complexity%20analysis.cpp) | [14](01-basics/14-complexity-analysis/01.%20Complexity%20analysis.cpp) | ✅ |
| F16 | [Bitwise Operations and Bitmasks](01-basics/15-bitwise-operators/01.%20Bitwise%20operators.cpp) | [13](01-basics/15-bitwise-operators/01.%20Bitwise%20operators.cpp) | ✅ |
| F17 | [Fast Input Output](01-basics/16-fast-io/) | [15](01-basics/16-fast-io/) | ✅ |
| F18 | [Recursion](03-techniques/02-recursion/) | [16](03-techniques/02-recursion/), [Academic](03-techniques/02-recursion/) | ✅ |
 
#### STL and sorting
 
| Step | Topic | No. | Code |
|---|---|---|---|
| F19 | [Intro to STL, Containers and Iterators](02-stl/01-intro-to-containers-and-iterators/) | [22](02-stl/01-intro-to-containers-and-iterators/) | ✅ |
| F20 | [Pairs and Tuples](02-stl/02-pair-and-map/01.%20Pair%20and%20Map.cpp) | [23](02-stl/02-pair-and-map/01.%20Pair%20and%20Map.cpp) | ✅ |
| F21 | [Vector](02-stl/04-vector/01.%20Vector.cpp) | [24](02-stl/04-vector/01.%20Vector.cpp) | ✅ |
| F22 | [Stack](02-stl/07-stack-queue-deque/01.%20Stack%2C%20Queue%2C%20Deque.cpp) | [25](02-stl/07-stack-queue-deque/01.%20Stack%2C%20Queue%2C%20Deque.cpp) | ✅ |
| F23 | [Queue](02-stl/07-stack-queue-deque/01.%20Stack%2C%20Queue%2C%20Deque.cpp) | [26](02-stl/07-stack-queue-deque/01.%20Stack%2C%20Queue%2C%20Deque.cpp) | ✅ |
| F24 | [Priority Queue / Heap](02-stl/08-priority-queue/01.%20Priority%20Queue.cpp) | [27](02-stl/08-priority-queue/01.%20Priority%20Queue.cpp) | ✅ |
| F25 | [Deque](02-stl/07-stack-queue-deque/01.%20Stack%2C%20Queue%2C%20Deque.cpp) | [28](02-stl/07-stack-queue-deque/01.%20Stack%2C%20Queue%2C%20Deque.cpp) | ✅ |
| F26 | [Set, Unordered Set and Multiset](02-stl/09-set-and-multiset/01.%20Set%20and%20Multiset.cpp) | [29](02-stl/09-set-and-multiset/01.%20Set%20and%20Multiset.cpp) | ✅ |
| F27 | [Map and Unordered Map](02-stl/02-pair-and-map/01.%20Pair%20and%20Map.cpp) | [30](02-stl/02-pair-and-map/01.%20Pair%20and%20Map.cpp) | ✅ |
| F28 | [Bitset](02-stl/10-bitset/) | [31](02-stl/10-bitset/) | ⬜ |
| F29 | [Bubble Sort](03-techniques/03-bubble-sort/) | [35](03-techniques/03-bubble-sort/), [Academic](03-techniques/03-bubble-sort/) | ✅ |
| F30 | [Selection Sort](03-techniques/04-selection-sort/) | [36](03-techniques/04-selection-sort/), [Academic](03-techniques/04-selection-sort/) | ✅ |
| F31 | [Insertion Sort](03-techniques/05-insertion-sort/) | [37](03-techniques/05-insertion-sort/), [Academic](03-techniques/05-insertion-sort/) | ✅ |
| F32 | [Counting Sort](03-techniques/06-counting-sort/) | [38](03-techniques/06-counting-sort/) | ⬜ |
| F33 | [Merge Sort](03-techniques/07-merge-sort/) | [39](03-techniques/07-merge-sort/) | ✅ |
| F34 | [Quick Sort](03-techniques/08-quick-sort/) | [Academic](03-techniques/08-quick-sort/) | ✅ |
| F35 | [C++ STL Sort and Custom Comparator](02-stl/11-custom-comparator/01.%20Custom%20Comparator.cpp) | [42](02-stl/11-custom-comparator/01.%20Custom%20Comparator.cpp) | ✅ |
 
#### Basic techniques
 
| Step | Topic | No. | Code |
|---|---|---|---|
| F36 | [Prefix Sum](03-techniques/09-prefix-sum/) | [20](03-techniques/09-prefix-sum/) | ✅ |
| F37 | [Prefix XOR](03-techniques/10-prefix-xor/) | [21](03-techniques/10-prefix-xor/) | ⬜ |
| F38 | [Difference Array](03-techniques/11-difference-array/) | [47](03-techniques/11-difference-array/) | ⬜ |
| F39 | [2D Prefix Sum](03-techniques/12-prefix-sum-2d/) | [46](03-techniques/12-prefix-sum-2d/) | ⬜ |
| F40 | [Coordinate Compression](03-techniques/13-coordinate-compression/) | [552](03-techniques/13-coordinate-compression/) | ⬜ |
| F41 | [Linear Search](03-techniques/14-linear-search/) | [Academic](03-techniques/14-linear-search/) | ✅ |
| F42 | [Binary Search](03-techniques/15-binary-search/) | [33](03-techniques/15-binary-search/) | ✅ |
| F43 | [Two Pointers](03-techniques/16-two-pointers/) | [34](03-techniques/16-two-pointers/) | ✅ |
| F44 | [Sliding Window Technique](03-techniques/17-sliding-window/) | [48](03-techniques/17-sliding-window/) | ✅ |
| F45 | [Divide and Conquer](03-techniques/18-divide-and-conquer/) | [43](03-techniques/18-divide-and-conquer/), [Academic](03-techniques/18-divide-and-conquer/) | ✅ |
| F46 | [Maximum Sum Subarray (Divide and Conquer)](03-techniques/18-divide-and-conquer/03.%20Maximum%20Sum%20Subarray%20Academic.cpp) | [Academic](03-techniques/18-divide-and-conquer/03.%20Maximum%20Sum%20Subarray%20Academic.cpp) | ✅ |
| F47 | [Basic Greedy Algorithms](01-basics/17-basic-greedy/01.%20Greedy.cpp) | [44](01-basics/17-basic-greedy/01.%20Greedy.cpp) | ✅ |
| F48 | [Basic Constructive Algorithms](01-basics/18-basic-constructive/01.%20Constructive.cpp) | [45](01-basics/18-basic-constructive/01.%20Constructive.cpp) | ✅ |
| F49 | [Activity Selection Problem](03-techniques/19-greedy/) | [534](03-techniques/19-greedy/) | ✅ |
| F50 | [Fractional Knapsack](03-techniques/19-greedy/12.%20Fractional%20Knapsack%20Academic.cpp) | [Academic](03-techniques/19-greedy/12.%20Fractional%20Knapsack%20Academic.cpp) | ✅ |
| F51 | [Bit Manipulation](03-techniques/20-bit-manipulation/) | [49](03-techniques/20-bit-manipulation/) | ✅ |
| F52 | [The XOR Trick](03-techniques/21-xor-trick/) | [50](03-techniques/21-xor-trick/) | ⬜ |
| F53 | [Backtracking](03-techniques/22-backtracking/) | [570](03-techniques/22-backtracking/) | ⬜ |
| F54 | [Rabin-Karp (String Matching)](10-strings/01-rabin-karp/) | [Academic](10-strings/01-rabin-karp/) | ✅ |
 
#### Basic math
 
| Step | Topic | No. | Code |
|---|---|---|---|
| F55 | [Divisors](05-number-theory/01-basic-maths/01.%20Divisors.cpp) | [17](05-number-theory/01-basic-maths/01.%20Divisors.cpp), [Academic](05-number-theory/01-basic-maths/) | ✅ |
| F56 | [GCD and LCM](05-number-theory/01-basic-maths/02.%20GCD%20and%20LCM.cpp) | [18](05-number-theory/01-basic-maths/02.%20GCD%20and%20LCM.cpp) | ✅ |
| F57 | [Harmonic Number](05-number-theory/02-harmonic-series/) | [19](05-number-theory/02-harmonic-series/) | ✅ |
| F58 | [Binary Exponentiation and Basic Modular Arithmetic](05-number-theory/03-modular-arithmetic/) | [51](05-number-theory/03-modular-arithmetic/) | ✅ |
| F59 | [Fermat's Little Theorem and Modular Inverse](05-number-theory/03-modular-arithmetic/) | [52](05-number-theory/03-modular-arithmetic/) | ✅ |
| F60 | [Euclidean Algorithm](05-number-theory/04-euclidean-algorithm/) | [262](05-number-theory/04-euclidean-algorithm/) | ✅ |
| F61 | [Extended Euclid](05-number-theory/05-extended-euclid/) | [263](05-number-theory/05-extended-euclid/) | ⬜ |
| F62 | [Sieve, Prime Factorization and Divisors](05-number-theory/06-sieve/) | [242](05-number-theory/06-sieve/) | ✅ |
| F63 | [Number of Divisors / Sum of Divisors / Sigma Function](05-number-theory/07-prime-factorization/) | [255](05-number-theory/07-prime-factorization/) | ✅ |
| F64 | [Euler's Totient Function / Phi Function](05-number-theory/08-euler-totient/) | [256](05-number-theory/08-euler-totient/) | ✅ |
| F65 | [Permutations, Combinations and Basic Counting Problems](06-combinatorics/01-counting/) | [53](06-combinatorics/01-counting/) | ✅ |
| F66 | [Stars and Bars](06-combinatorics/02-stars-and-bars/) | [54](06-combinatorics/02-stars-and-bars/) | ⬜ |
| F67 | [Pigeonhole Principle](06-combinatorics/03-pigeonhole/) | [55](06-combinatorics/03-pigeonhole/) | ⬜ |
| F68 | [Inclusion-Exclusion](06-combinatorics/04-inclusion-exclusion/) | [305](06-combinatorics/04-inclusion-exclusion/) | ⬜ |
 
#### Basic graphs, DP and data structures
 
| Step | Topic | No. | Code |
|---|---|---|---|
| F69 | [Introduction to Graphs - Definitions and Representations](07-graphs/01-representation/) | [56](07-graphs/01-representation/) | ✅ |
| F70 | [Depth First Search (DFS)](07-graphs/02-dfs/) | [139](07-graphs/02-dfs/) | ✅ |
| F71 | [Breadth First Search (BFS)](07-graphs/03-bfs/) | [140](07-graphs/03-bfs/) | ✅ |
| F72 | [Topological Sorting](07-graphs/04-bipartite-and-toposort/) | [142](07-graphs/04-bipartite-and-toposort/) | ✅ |
| F73 | [Cycle Detection](07-graphs/05-cycle-detection/) | [179](07-graphs/05-cycle-detection/) | ✅ |
| F74 | [Tree Diameter](08-trees/01-diameter/) | [143](08-trees/01-diameter/) | ✅ |
| F75 | [DSU / Union Find](04-data-structures/03-dsu/) | [80](04-data-structures/03-dsu/) | ✅ |
| F76 | [Monotonic Stack](04-data-structures/04-monotonic-stack/) | [124](04-data-structures/04-monotonic-stack/) | ⬜ |
| F77 | [Monotonic Queue](04-data-structures/05-monotonic-queue/) | [125](04-data-structures/05-monotonic-queue/) | ⬜ |
| F78 | [Dijkstra's Algorithm](07-graphs/06-dijkstra/) | [168](07-graphs/06-dijkstra/) | ✅ |
| F79 | [Bellman Ford](07-graphs/07-bellman-ford/) | [171](07-graphs/07-bellman-ford/) | ✅ |
| F80 | [Floyd Warshall](07-graphs/08-floyd-warshall/) | [170](07-graphs/08-floyd-warshall/) | ✅ |
| F81 | [Minimum Spanning Tree (MST) - Prim's and Kruskal's](07-graphs/09-mst/) | [159](07-graphs/09-mst/) | ✅ |
| F82 | [Knapsack and Basic Dynamic Programming](09-dynamic-programming/02-knapsack/) | [437](09-dynamic-programming/02-knapsack/) | ✅ |
| F83 | [Coin Change](09-dynamic-programming/03-coin-change/) | [Academic](09-dynamic-programming/03-coin-change/) | ✅ |
| F84 | [Longest Increasing Subsequence (LIS)](09-dynamic-programming/04-lis/) | [460](09-dynamic-programming/04-lis/) | ✅ |
| F85 | [Longest Common Subsequence (LCS)](09-dynamic-programming/05-lcs/) | [427](09-dynamic-programming/05-lcs/) | ✅ |
| F86 | [Bitmask DP](09-dynamic-programming/07-bitmask/) | [450](09-dynamic-programming/07-bitmask/) | ✅ |
| F87 | [Digit DP](09-dynamic-programming/08-digit/) | [439](09-dynamic-programming/08-digit/) | ✅ |
| F88 | [Ordered Set](04-data-structures/06-pbds/) | [114](04-data-structures/06-pbds/) | ✅ |
| F89 | [Segment Tree](04-data-structures/07-segment-tree/) | [57](04-data-structures/07-segment-tree/) | ⬜ |
| F90 | [Segment Tree with Lazy Propagation](04-data-structures/08-segment-tree-lazy/) | [58](04-data-structures/08-segment-tree-lazy/) | ⬜ |
| F91 | [Merge Sort Tree](04-data-structures/09-merge-sort-tree/) | [64](04-data-structures/09-merge-sort-tree/) | ⬜ |
| F92 | [Contribution Technique](03-techniques/23-contribution-technique/) | [301](03-techniques/23-contribution-technique/) | ⬜ |
| F93 | [A* Search](07-graphs/10-a-star/) | [Academic](07-graphs/10-a-star/) | ✅ |
 
<a id="part-2"></a>
### Part 2: Core (steps 1 to 16)
 
#### Data structures and trees
 
| Step | Topic | No. | Code |
|---|---|---|---|
| 1 | [Fenwick Tree](04-data-structures/10-fenwick-tree/) | [70](04-data-structures/10-fenwick-tree/) | ⬜ |
| 2 | [Sparse Table](04-data-structures/11-sparse-table/) | [75](04-data-structures/11-sparse-table/) | ⬜ |
| 3 | [Trie](04-data-structures/12-trie/) | [78](04-data-structures/12-trie/) | ⬜ |
| 4 | [Euler Tour Technique](08-trees/02-euler-tour/) | [144](08-trees/02-euler-tour/) | ⬜ |
| 5 | [Binary Lifting and LCA](08-trees/03-lca/) | [146](08-trees/03-lca/) | ⬜ |
| 6 | [DP on Trees and DAGs](09-dynamic-programming/09-trees-and-dags/) | [463](09-dynamic-programming/09-trees-and-dags/) | ⬜ |
| 7 | [Rerooting](08-trees/04-rerooting/) | [185](08-trees/04-rerooting/) | ⬜ |
 
#### Strings
 
| Step | Topic | No. | Code |
|---|---|---|---|
| 8 | [String Hashing](10-strings/02-hashing/) | [410](10-strings/02-hashing/) | ⬜ |
| 9 | [KMP](10-strings/03-kmp/) | [406](10-strings/03-kmp/) | ⬜ |
| 10 | [Z Algorithm](10-strings/04-z-algorithm/) | [407](10-strings/04-z-algorithm/) | ⬜ |
| 11 | [Manacher's Algorithm](10-strings/05-manacher/) | [424](10-strings/05-manacher/) | ⬜ |
 
#### Graphs and DP
 
| Step | Topic | No. | Code |
|---|---|---|---|
| 12 | [0/1 BFS](07-graphs/11-zero-one-bfs/) | [174](07-graphs/11-zero-one-bfs/) | ⬜ |
| 13 | [Strongly Connected Components](07-graphs/12-scc/) | [148](07-graphs/12-scc/) | ⬜ |
| 14 | [Bridges and Articulation Points](07-graphs/13-bridges/) | [150](07-graphs/13-bridges/), [152](07-graphs/14-articulation-points/) | ⬜ |
| 15 | [Interval DP](09-dynamic-programming/10-interval/) | [461](09-dynamic-programming/10-interval/) | ⬜ |
| 16 | [Matrix Exponentiation](11-math/01-matrix-exponentiation/) | [355](11-math/01-matrix-exponentiation/) | ⬜ |
 
<a id="part-3"></a>
### Part 3: Advanced (steps 17 to 46)
 
#### Techniques to fill in
 
| Step | Topic | No. | Code |
|---|---|---|---|
| 17 | [Ternary Search](03-techniques/24-ternary-search/) | [538](03-techniques/24-ternary-search/) | ⬜ |
| 18 | [Meet in the Middle](03-techniques/25-meet-in-the-middle/) | [554](03-techniques/25-meet-in-the-middle/) | ⬜ |
| 19 | [Edit Distance](09-dynamic-programming/11-edit-distance/) | [462](09-dynamic-programming/11-edit-distance/) | ⬜ |
| 20 | [SOS DP](09-dynamic-programming/12-sos/) | [451](09-dynamic-programming/12-sos/) | ✅ |
 
#### Advanced data structures
 
| Step | Topic | No. | Code |
|---|---|---|---|
| 21 | [SQRT Decomposition](04-data-structures/13-sqrt-decomposition/) | [88](04-data-structures/13-sqrt-decomposition/) | ⬜ |
| 22 | [Mo's Algorithm](04-data-structures/14-mos-algorithm/) | [93](04-data-structures/14-mos-algorithm/) | ⬜ |
| 23 | [Offline Queries](04-data-structures/15-offline-queries/) | [133](04-data-structures/15-offline-queries/) | ⬜ |
| 24 | [DSU on Tree and Small to Large](08-trees/05-dsu-on-tree/) | [86](08-trees/05-dsu-on-tree/) | ⬜ |
| 25 | [Heavy Light Decomposition](08-trees/06-heavy-light-decomposition/) | [100](08-trees/06-heavy-light-decomposition/) | ⬜ |
| 26 | [Centroid Decomposition](08-trees/07-centroid-decomposition/) | [101](08-trees/07-centroid-decomposition/) | ⬜ |
| 27 | [Persistent Segment Tree](04-data-structures/16-persistent-segment-tree/) | [59](04-data-structures/16-persistent-segment-tree/) | ⬜ |
| 28 | [Treap](04-data-structures/17-treap/) | [105](04-data-structures/17-treap/) | ⬜ |
 
#### Advanced strings and DP
 
| Step | Topic | No. | Code |
|---|---|---|---|
| 29 | [Aho Corasick](10-strings/06-aho-corasick/) | [414](10-strings/06-aho-corasick/) | ⬜ |
| 30 | [Suffix Array](10-strings/07-suffix-array/) | [416](10-strings/07-suffix-array/) | ⬜ |
| 31 | [Divide and Conquer Optimization](09-dynamic-programming/13-divide-and-conquer-optimization/) | [440](09-dynamic-programming/13-divide-and-conquer-optimization/) | ⬜ |
| 32 | [Knuth Optimization](09-dynamic-programming/14-knuth-optimization/) | [441](09-dynamic-programming/14-knuth-optimization/) | ⬜ |
| 33 | [Convex Hull Trick](09-dynamic-programming/15-convex-hull-trick/) | [445](09-dynamic-programming/15-convex-hull-trick/) | ⬜ |
 
#### Advanced graphs
 
| Step | Topic | No. | Code |
|---|---|---|---|
| 34 | [Eulerian Path and Cycle](07-graphs/15-eulerian-path/) | [194](07-graphs/15-eulerian-path/) | ⬜ |
| 35 | [2-SAT](07-graphs/16-two-sat/) | [191](07-graphs/16-two-sat/) | ⬜ |
| 36 | [Maximum Flow / Minimum Cut](07-graphs/17-max-flow/) | [215](07-graphs/17-max-flow/) | ⬜ |
| 37 | [Bipartite Matching](07-graphs/18-bipartite-matching/) | [228](07-graphs/18-bipartite-matching/) | ⬜ |
| 38 | [Min Cost Max Flow](07-graphs/19-min-cost-max-flow/) | [216](07-graphs/19-min-cost-max-flow/) | ⬜ |
 
#### Math and geometry
 
| Step | Topic | No. | Code |
|---|---|---|---|
| 39 | [Game Theory (Grundy, Nim)](11-math/02-game-theory/) | [472](11-math/02-game-theory/) | ⬜ |
| 40 | [Probability and Expected Value](11-math/03-probability/) | [393](11-math/03-probability/) | ⬜ |
| 41 | [Chinese Remainder Theorem](05-number-theory/09-chinese-remainder-theorem/) | [267](05-number-theory/09-chinese-remainder-theorem/) | ⬜ |
| 42 | [Mobius Function and Inversion](05-number-theory/10-mobius/) | [258](05-number-theory/10-mobius/) | ⬜ |
| 43 | [Gaussian Elimination and XOR Basis](11-math/04-gaussian-elimination/) | [369](11-math/04-gaussian-elimination/), [382](11-math/05-xor-basis/) | ⬜ |
| 44 | [Geometry Basics](11-math/06-geometry-basics/) | [480](11-math/06-geometry-basics/) | ⬜ |
| 45 | [Convex Hull](11-math/07-convex-hull/) | [489](11-math/07-convex-hull/) | ⬜ |
| 46 | [FFT and NTT](11-math/08-fft/) | [326](11-math/08-fft/), [327](11-math/09-ntt/) | ⬜ |
 
<a id="part-4"></a>
### Part 4: Specialised
 
Pick any topic when you need it.
 
#### Core techniques
 
| Topic | No. | Code |
|---|---|---|
| [Exchange Arguments](03-techniques/26-exchange-arguments/) | 537 | ⬜ |
| [Direction Array](03-techniques/27-direction-array/) | 553 | ✅ |
| [Inversions](03-techniques/28-inversions/) | 567 | ✅ |
| [Invariants and Monovariants](03-techniques/29-invariants-and-monovariants/) | 555 | ⬜ |
 
#### Basic math and counting
 
| Topic | No. | Code |
|---|---|---|
| [Bezout's Identity](05-number-theory/11-bezout-identity/) | 264 | ⬜ |
| [Catalan Numbers](06-combinatorics/05-catalan-numbers/) | 303 | ⬜ |
| [Derangements](06-combinatorics/06-derangements/) | 306 | ⬜ |
| [Fibonacci Numbers](05-number-theory/12-fibonacci-numbers/) | 290 | ⬜ |
 
#### Graph basics
 
| Topic | No. | Code |
|---|---|---|
| [DFS Tree](07-graphs/20-dfs-tree/) | 141 | ⬜ |
 
#### Dynamic programming
 
| Topic | No. | Code |
|---|---|---|
| [Substring DP](09-dynamic-programming/16-substring-dp/) | 465 | ⬜ |
| [Knapsack and Subset Sum Optimizations](09-dynamic-programming/17-subset-sum-optimizations/) | 438 | ⬜ |
| [DP over Divisors](09-dynamic-programming/18-dp-over-divisors/) | 464 | ⬜ |
| [Combining Subtrees Technique](09-dynamic-programming/19-combining-subtrees/) | 459 | ⬜ |
 
#### Essential data structures
 
| Topic | No. | Code |
|---|---|---|
| [GP Hash Table](04-data-structures/18-gp-hash-table/) | 115 | ⬜ |
 
#### Strings
 
| Topic | No. | Code |
|---|---|---|
| [Balanced Brackets](10-strings/08-balanced-brackets/) | 432 | ✅ |
| [XOR Hashing](10-strings/09-xor-hashing/) | 412 | ⬜ |
| [Multiset Hashing](10-strings/10-multiset-hashing/) | 413 | ⬜ |
| [Suffix Automaton](10-strings/11-suffix-automaton/) | 419 | ⬜ |
| [Palindromic Tree / Eertree](10-strings/12-palindromic-tree/) | 422 | ⬜ |
 
#### Advanced data structures
 
| Topic | No. | Code |
|---|---|---|
| [Splitting Objects into Light and Heavy / Case Processing](04-data-structures/19-light-heavy-splitting/) | 89 | ⬜ |
| [Binary Search Tree (BST)](04-data-structures/20-binary-search-tree/) | 104, [Academic](04-data-structures/20-binary-search-tree/) | ✅ |
| [Implicit Treap](04-data-structures/21-implicit-treap/) | 106 | ⬜ |
| [Link Cut Tree (LCT)](04-data-structures/22-link-cut-tree/) | 110 | ⬜ |
| [Wavelet Tree](04-data-structures/23-wavelet-tree/) | 116 | ⬜ |
| [Dynamic Connectivity Problem (Offline)](04-data-structures/24-offline-dynamic-connectivity/) | 122 | ⬜ |
| [Divide and Conquer on Queries](04-data-structures/25-divide-and-conquer-on-queries/) | 135 | ⬜ |
 
#### DP optimizations
 
| Topic | No. | Code |
|---|---|---|
| [DP Optimization using Data Structures [Some Practice Problems]](09-dynamic-programming/20-data-structure-optimization/) | 444 | ⬜ |
 
#### Advanced graphs
 
| Topic | No. | Code |
|---|---|---|
| [Virtual Tree / Auxiliary Tree](08-trees/08-virtual-tree/) | 184 | ⬜ |
| [Prufer Code](07-graphs/21-prufer-code/) | 205 | ⬜ |
| [Maximum Clique](07-graphs/22-maximum-clique/) | 197 | ⬜ |
| [Maximum Independent Set (MIS)](07-graphs/23-maximum-independent-set/) | 198 | ⬜ |
| [Hungarian Algorithm / Bipartite Weighted Matching](07-graphs/24-hungarian-algorithm/) | 229 | ⬜ |
| [POSET ft Dilworth's and Mirsky's Theorem](07-graphs/25-poset/) | 236 | ⬜ |
 
#### Advanced math and game theory
 
| Topic | No. | Code |
|---|---|---|
| [Discrete Log / Baby Step Giant Step](05-number-theory/13-discrete-log/) | 270 | ⬜ |
| [Linear Diophantine Equation with Two Variables](05-number-theory/14-linear-diophantine/) | 276 | ⬜ |
| [Number of Solutions to a Basic Linear Algebraic Equation](05-number-theory/15-linear-equation-solutions/) | 281 | ⬜ |
| [Sum of Floors](05-number-theory/16-floor-sum/) | 287 | ⬜ |
| [Inclusion Exclusion on Multiples](06-combinatorics/07-inclusion-exclusion-on-multiples/) | 307 | ⬜ |
| [Lucas Theorem](06-combinatorics/08-lucas-theorem/) | 308 | ⬜ |
| [Stirling Numbers (Basic)](06-combinatorics/09-stirling-numbers/) | 316 | ⬜ |
| [Expected Value Powers Technique](11-math/10-expected-value-powers/) | 394 | ⬜ |
| [Generating Functions](11-math/11-generating-functions/) | 333 | ⬜ |
| [Fast Walsh Hadamard Transform (FWHT) and its Variations](11-math/12-fwht/) | 330 | ⬜ |
| [Polynomial Pow](11-math/13-polynomial-pow/) | 337 | ⬜ |
| [Lagrange Interpolation](11-math/14-lagrange-interpolation/) | 348 | ⬜ |
| [Linear Recurrence using Cayley-Hamilton Theorem in O(N^2 log K)](11-math/15-cayley-hamilton/) | 362 | ⬜ |
| [Berlekamp Massey](11-math/16-berlekamp-massey/) | 367 | ⬜ |
 
#### Geometry
 
| Topic | No. | Code |
|---|---|---|
| [Euclidean Geometry](11-math/17-geometry-euclidean/) | 479 | ⬜ |
| [Lines, Segments, Rays, Distance and Relation Between Two Structures, Projections and Reflections(2D)](11-math/18-geometry-lines-and-segments/) | 481 | ⬜ |
| [Circles, Circle Relations, Intersections, Inscribed Circles and Circumcircles(2D)](11-math/19-geometry-circles/) | 482 | ⬜ |
| [Polygons(2D)](11-math/20-geometry-polygons/) | 486 | ⬜ |
| [Picks Theorem](11-math/21-geometry-picks-theorem/) | 519 | ⬜ |
| [Point in Convex Polygon in log(N)(2D)](11-math/22-geometry-point-in-convex-polygon/) | 490 | ⬜ |
| [Sweep Line Algorithm and Radial Sweep](11-math/23-geometry-sweep-line/) | 521 | ⬜ |
| [Rotating Calipers ft Diameter and Width of a Convex Polygon and Minimum Enclosing Rectangle(2D)](11-math/24-geometry-rotating-calipers/) | 493 | ⬜ |
| [Minimum Enclosing Circle(2D)](11-math/25-geometry-minimum-enclosing-circle/) | 494 | ⬜ |
| [Half Plane Intersection](11-math/26-geometry-half-plane-intersection/) | 514 | ⬜ |
| [Minkowski Sum](11-math/27-geometry-minkowski-sum/) | 516 | ⬜ |
 
#### Special techniques
 
| Topic | No. | Code |
|---|---|---|
| [Interactive Problems](03-techniques/30-interactive-problems/) | 542 | ⬜ |
| [Permutations and Permutation Cycles](03-techniques/31-permutation-cycles/) | 545 | ⬜ |
| [[Trick] Logarithmic Subarray Aggregator (LSA Trick)](03-techniques/32-lsa-trick/) | 558 | ⬜ |
| [Randomized Algorithms](03-techniques/33-randomized-algorithms/) | 563 | ⬜ |

## Topic-wise problems

Accepted solutions from VJudge practice contests, kept inside the topic folder they belong to. Use them after you finish a topic in the roadmap. There are 39 problem sets with 582 solutions. Contests that cover several topics are stored with the first topic and linked from the others. The Phase 1 bootcamp contests are the exception: they were rewritten in the toolkit style and divided problem by problem into the topic folders they belong to (Data Types, Operators, Conditional Statements, Loops, Functions, Arrays, 2D Arrays and Strings).

| Topic folder | Problem set | Solutions |
|---|---|---|
| [01-basics/03-data-types-and-variables](01-basics/03-data-types-and-variables/) | [Data Types and Input](01-basics/03-data-types-and-variables/01-data-types-and-input-problem-set/) | 10 |
| [01-basics/04-operators](01-basics/04-operators/) | [Operators](01-basics/04-operators/01-operators-problem-set/) | 19 |
| [01-basics/05-conditional-statement](01-basics/05-conditional-statement/) | [Conditional Statements](01-basics/05-conditional-statement/01-conditional-statements-problem-set/) | 22 |
| [01-basics/06-loops](01-basics/06-loops/) | [Loops](01-basics/06-loops/01-loops-problem-set/) | 21 |
| [01-basics/08-functions](01-basics/08-functions/) | [Functions](01-basics/08-functions/01-functions-problem-set/) | 14 |
| [01-basics/09-arrays](01-basics/09-arrays/) | [Arrays](01-basics/09-arrays/01-arrays-problem-set/) | 13 |
| [01-basics/10-2d-arrays](01-basics/10-2d-arrays/) | [2D Arrays](01-basics/10-2d-arrays/01-2d-arrays-problem-set/) | 9 |
| [01-basics/11-strings](01-basics/11-strings/) | [Strings](01-basics/11-strings/01-strings-problem-set/) | 28 |
| [01-basics/17-basic-greedy](01-basics/17-basic-greedy/) | [Greedy](01-basics/17-basic-greedy/01-greedy-problem-set/) | 9 |
| [01-basics/18-basic-constructive](01-basics/18-basic-constructive/) | [Constructive Algorithm](01-basics/18-basic-constructive/01-constructive-algorithm-problem-set/) | 6 |
| [01-basics/19-brute-force](01-basics/19-brute-force/) | [Brute Force](01-basics/19-brute-force/01-bruteforce-problem-set/) | 21 |
| [02-stl/02-pair-and-map](02-stl/02-pair-and-map/) | [Map](02-stl/02-pair-and-map/01-map-problem-set/) | 20 |
| [02-stl/02-pair-and-map](02-stl/02-pair-and-map/) | [Pair](02-stl/02-pair-and-map/02-pair-problem-set/) | 10 |
| [02-stl/04-vector](02-stl/04-vector/) | [Vector](02-stl/04-vector/01-vector-problem-set/) | 20 |
| [02-stl/05-string](02-stl/05-string/) | [String](02-stl/05-string/01-string-problem-set/) | 20 |
| [02-stl/07-stack-queue-deque](02-stl/07-stack-queue-deque/) | [Stack, Queue and Dequeue](02-stl/07-stack-queue-deque/01-stack-queue-and-dequeue-problem-set/) | 15 |
| [02-stl/08-priority-queue](02-stl/08-priority-queue/) | [Priority Queue](02-stl/08-priority-queue/01-priority-queue-problem-set/) | 10 |
| [02-stl/09-set-and-multiset](02-stl/09-set-and-multiset/) | [Set & Multiset](02-stl/09-set-and-multiset/01-set-and-multiset-problem-set/) | 20 |
| [03-techniques/01-structures-and-sorting](03-techniques/01-structures-and-sorting/) | [Structure & Structure Sorting](03-techniques/01-structures-and-sorting/01-structure-and-structure-sorting-problem-set/) | 9 |
| [03-techniques/02-recursion](03-techniques/02-recursion/) | [Recursion, Dynamic Programming and Merge Sort](03-techniques/02-recursion/01-recursion-dynamic-programming-and-merge-sort-problem-set/) | 14 |
| [03-techniques/09-prefix-sum](03-techniques/09-prefix-sum/) | [Prefix Sum and Contribution Technique](03-techniques/09-prefix-sum/01-prefix-sum-and-contribution-technique-problem-set/) | 10 |
| [03-techniques/15-binary-search](03-techniques/15-binary-search/) | [Binary Search](03-techniques/15-binary-search/01-binary-search-problem-set/) | 36 |
| [03-techniques/16-two-pointers](03-techniques/16-two-pointers/) | [Two Pointer](03-techniques/16-two-pointers/01-two-pointer-problem-set/) | 10 |
| [03-techniques/17-sliding-window](03-techniques/17-sliding-window/) | [Sliding Window](03-techniques/17-sliding-window/01-sliding-window-problem-set/) | 10 |
| [03-techniques/20-bit-manipulation](03-techniques/20-bit-manipulation/) | [Bitmasking and Bit Manipulation](03-techniques/20-bit-manipulation/01-bitmasking-and-bit-manipulation-problem-set/) | 10 |
| [04-data-structures/03-dsu](04-data-structures/03-dsu/) | [Disjoint Set Union (DSU)](04-data-structures/03-dsu/01-disjoint-set-union-dsu-problem-set/) | 5 |
| [04-data-structures/06-pbds](04-data-structures/06-pbds/) | [Policy-Based Data Structure](04-data-structures/06-pbds/01-policy-based-data-structure-problem-set/) | 10 |
| [05-number-theory/01-basic-maths](05-number-theory/01-basic-maths/) | [Maths](05-number-theory/01-basic-maths/01-maths-problem-set/) | 8 |
| [05-number-theory/06-sieve](05-number-theory/06-sieve/) | [Number Theory](05-number-theory/06-sieve/01-number-theory-problem-set/) | 41 |
| [07-graphs/01-representation](07-graphs/01-representation/) | [Graph Theory](07-graphs/01-representation/01-graph-theory-problem-set/) | 30 |
| [07-graphs/06-dijkstra](07-graphs/06-dijkstra/) | [Dijkstra](07-graphs/06-dijkstra/01-dijkstra-problem-set/) | 30 |
| [07-graphs/07-bellman-ford](07-graphs/07-bellman-ford/) | [Bellman Ford](07-graphs/07-bellman-ford/01-bellman-ford-problem-set/) | 8 |
| [07-graphs/08-floyd-warshall](07-graphs/08-floyd-warshall/) | [Floyd Warshall](07-graphs/08-floyd-warshall/01-floyd-warshall-problem-set/) | 10 |
| [07-graphs/09-mst](07-graphs/09-mst/) | [Minimum Spanning Tree (MST)](07-graphs/09-mst/01-minimum-spanning-tree-mst-problem-set/) | 10 |
| [09-dynamic-programming/02-knapsack](09-dynamic-programming/02-knapsack/) | [Dynamic Programming](09-dynamic-programming/02-knapsack/01-dynamic-programming-problem-set/) | 10 |
| [09-dynamic-programming/04-lis](09-dynamic-programming/04-lis/) | [Longest Increasing Subsequence](09-dynamic-programming/04-lis/01-longest-increasing-subsequence-problem-set/) | 19 |
| [09-dynamic-programming/05-lcs](09-dynamic-programming/05-lcs/) | [Longest Common Subsequence (LCS)](09-dynamic-programming/05-lcs/01-longest-common-subsequence-lcs-problem-set/) | 10 |
| [09-dynamic-programming/07-bitmask](09-dynamic-programming/07-bitmask/) | [Bitmask DP](09-dynamic-programming/07-bitmask/01-bitmask-dp-problem-set/) | 2 |
| [09-dynamic-programming/08-digit](09-dynamic-programming/08-digit/) | [Digit DP](09-dynamic-programming/08-digit/01-digit-dp-problem-set/) | 3 |

## Resources and Inspiration
 
- [YouKn0wWho Academy Topic List](https://youkn0wwho.academy/topic-list): the learning resource behind the topic numbers (**No.**) and an inspiration for this repository.
 
