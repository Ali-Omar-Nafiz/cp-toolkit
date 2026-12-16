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
| [templates](templates/) | Contest template, stress testing, editor setup |
| [notes](notes/) | Short tricks |
| [resources](resources/) | Class slides and pseudocode format |
 
## Naming
 
- Folders: lowercase words joined by hyphens.
- Files: `01. Problem Name.cpp`, numbered inside each topic folder.
 
## Learning roadmap
 
One path, top to bottom. Every topic appears once.
 
| Part | Steps | What it covers |
|---|---|---|
| [1. Foundations](#part-1) | F1 to F98 | Start here if you are a beginner |
| [2. Core](#part-2) | 1 to 16 | The priority topics |
| [3. Advanced](#part-3) | 17 to 46 | Learn as contests demand |
| [4. Specialised](#part-4) | No fixed order | Learn only when a problem needs it |
 
**Rules**
 
- Solve about 10 problems on each topic before moving on.
- Skip what you already know.
- ✅ means the repo has related code. ⬜ means code is not added yet.
<<<<<<< HEAD
- **No.** is the topic number in the learning resource. **Academic** means the code was added from my own academic and course folders (DSA I and II labs, and the C and C++ programming courses).
=======
- **No.** is the topic number in the learning resource. **Academic** means the code was added from university coursework (DSA I and DSA II labs, and the SPL C lab rewritten in C++). Files from that coursework end with `Academic` in the file name.
>>>>>>> 3ae1b1b2774f4225e1ebc366e121d1c94baec835
<a id="part-1"></a>
### Part 1: Foundations (steps F1 to F98)
 
#### Programming basics
 
| Step | Topic | No. | Code |
|---|---|---|---|
<<<<<<< HEAD
| F1 | [What is Programming?](01-basics/what-is-programming/) | [1](01-basics/what-is-programming/) | ✅ |
| F2 | [Intro to C++ and Setting up the Environment](01-basics/cpp-setup/) | [2](01-basics/cpp-setup/), [Academic](01-basics/cpp-setup/) | ✅ |
| F3 | [Data Types, Variables and Input Output](01-basics/1.%20Data%20types%20and%20variables.cpp) | [3](01-basics/1.%20Data%20types%20and%20variables.cpp), [Academic](01-basics/data-types-and-variables/) | ✅ |
| F4 | [Operators](01-basics/2.%20More%20operators.cpp) | [4](01-basics/2.%20More%20operators.cpp), [Academic](01-basics/operators/) | ✅ |
| F5 | [Conditional Statements](01-basics/4.%20Conditional%20statement.cpp) | [5](01-basics/4.%20Conditional%20statement.cpp), [Academic](01-basics/conditional-statements/) | ✅ |
| F6 | [Loops](01-basics/5.%20Loop%2C%20Nested%20loop.cpp) | [6](01-basics/5.%20Loop%2C%20Nested%20loop.cpp), [Academic](01-basics/loops/) | ✅ |
| F7 | [Functions](01-basics/13.%20User%20defined%20function.cpp) | [7](01-basics/13.%20User%20defined%20function.cpp), [Academic](01-basics/functions/) | ✅ |
| F8 | [Arrays](01-basics/6.%20Array%2C%20Multidimensional%20array.cpp) | [8](01-basics/6.%20Array%2C%20Multidimensional%20array.cpp), [Academic](01-basics/arrays/) | ✅ |
| F9 | [Strings](01-basics/7.%20Strings.cpp) | [9](01-basics/7.%20Strings.cpp), [Academic](01-basics/strings/) | ✅ |
| F10 | [Pointers and References](01-basics/pointers-and-references/) | [10](01-basics/pointers-and-references/), [Academic](01-basics/pointers-and-references/) | ✅ |
| F11 | [Structures](03-techniques/structures-and-sorting/) | [11](03-techniques/structures-and-sorting/), [Academic](03-techniques/structures-and-sorting/) | ✅ |
| F12 | [File Handling](01-basics/file-handling/) | [Academic](01-basics/file-handling/) | ✅ |
| F13 | [Type and Number Base Conversions](01-basics/conversions/) | [Academic](01-basics/conversions/) | ✅ |
| F14 | [Date and Time](01-basics/date-and-time/) | [Academic](01-basics/date-and-time/) | ✅ |
| F15 | [Singly Linked List](04-data-structures/singly-linked-list/) | [Academic](04-data-structures/singly-linked-list/) | ✅ |
| F16 | [Doubly Linked List](04-data-structures/doubly-linked-list/) | [Academic](04-data-structures/doubly-linked-list/) | ✅ |
| F17 | [What is Competitive Programming?](01-basics/what-is-competitive-programming/) | [12](01-basics/what-is-competitive-programming/) | ✅ |
| F18 | [Big O Notation and Time and Space Complexity Analysis](01-basics/9.%20Complexity%20analysis.cpp) | [14](01-basics/9.%20Complexity%20analysis.cpp) | ✅ |
| F19 | [Bitwise Operations and Bitmasks](01-basics/3.%20Bitwise%20operators.cpp) | [13](01-basics/3.%20Bitwise%20operators.cpp) | ✅ |
| F20 | [Fast Input Output](01-basics/fast-io/) | [15](01-basics/fast-io/) | ✅ |
| F21 | [Recursion](03-techniques/recursion/) | [16](03-techniques/recursion/), [Academic](03-techniques/recursion/) | ✅ |
| F22 | [Basic Practice Problems](01-basics/practice-problems/) | [Academic](01-basics/practice-problems/) | ✅ |
| F23 | [Cool C Features (Windows Console)](01-basics/cool-c-features/) | [Academic](01-basics/cool-c-features/) | ✅ |
=======
| F1 | [What is Programming?](01-basics/what-is-programming/) | [1](01-basics/what-is-programming/), [Academic](01-basics/what-is-programming/) | ✅ |
| F2 | [Intro to C++ and Setting up the Environment](01-basics/cpp-setup/) | [2](01-basics/cpp-setup/) | ✅ |
| F3 | [Data Types, Variables and Input Output](01-basics/1.%20Data%20types%20and%20variables.cpp) | [3](01-basics/1.%20Data%20types%20and%20variables.cpp) | ✅ |
| F4 | [Operators](01-basics/2.%20More%20operators.cpp) | [4](01-basics/2.%20More%20operators.cpp) | ✅ |
| F5 | [Conditional Statements](01-basics/4.%20Conditional%20statement.cpp) | [5](01-basics/4.%20Conditional%20statement.cpp), [Academic](01-basics/conditional-statement/) | ✅ |
| F6 | [Loops](01-basics/5.%20Loop%2C%20Nested%20loop.cpp) | [6](01-basics/5.%20Loop%2C%20Nested%20loop.cpp), Academic ([loops](01-basics/loops/), [nested loops](01-basics/nested-loops/)) | ✅ |
| F7 | [Functions](01-basics/13.%20User%20defined%20function.cpp) | [7](01-basics/13.%20User%20defined%20function.cpp), [Academic](01-basics/functions/) | ✅ |
| F8 | [Arrays](01-basics/6.%20Array%2C%20Multidimensional%20array.cpp) | [8](01-basics/6.%20Array%2C%20Multidimensional%20array.cpp), Academic ([arrays](01-basics/arrays/), [2D arrays](01-basics/2d-arrays/)) | ✅ |
| F9 | [Strings](01-basics/7.%20Strings.cpp) | [9](01-basics/7.%20Strings.cpp), [Academic](01-basics/strings/) | ✅ |
| F10 | [Pointers and References](01-basics/pointers-and-references/) | [10](01-basics/pointers-and-references/), [Academic](01-basics/pointers-and-references/) | ✅ |
| F11 | [Structures](03-techniques/structures-and-sorting/) | [11](03-techniques/structures-and-sorting/), [Academic](03-techniques/structures-and-sorting/) | ✅ |
| F12 | [Singly Linked List](04-data-structures/singly-linked-list/) | [Academic](04-data-structures/singly-linked-list/) | ✅ |
| F13 | [Doubly Linked List](04-data-structures/doubly-linked-list/) | [Academic](04-data-structures/doubly-linked-list/) | ✅ |
| F14 | [What is Competitive Programming?](01-basics/what-is-competitive-programming/) | [12](01-basics/what-is-competitive-programming/) | ✅ |
| F15 | [Big O Notation and Time and Space Complexity Analysis](01-basics/9.%20Complexity%20analysis.cpp) | [14](01-basics/9.%20Complexity%20analysis.cpp) | ✅ |
| F16 | [Bitwise Operations and Bitmasks](01-basics/3.%20Bitwise%20operators.cpp) | [13](01-basics/3.%20Bitwise%20operators.cpp) | ✅ |
| F17 | [Fast Input Output](01-basics/fast-io/) | [15](01-basics/fast-io/) | ✅ |
| F18 | [Recursion](03-techniques/recursion/) | [16](03-techniques/recursion/), [Academic](03-techniques/recursion/) | ✅ |
>>>>>>> 3ae1b1b2774f4225e1ebc366e121d1c94baec835
 
#### STL and sorting
 
| Step | Topic | No. | Code |
|---|---|---|---|
<<<<<<< HEAD
| F24 | [Intro to STL, Containers and Iterators](02-stl/intro-to-containers-and-iterators/) | [22](02-stl/intro-to-containers-and-iterators/) | ✅ |
| F25 | [Pairs and Tuples](02-stl/3.%20Pair%20and%20Map.cpp) | [23](02-stl/3.%20Pair%20and%20Map.cpp) | ✅ |
| F26 | [Vector](02-stl/1.%20Vector.cpp) | [24](02-stl/1.%20Vector.cpp) | ✅ |
| F27 | [Stack](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | [25](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | ✅ |
| F28 | [Queue](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | [26](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | ✅ |
| F29 | [Priority Queue / Heap](02-stl/6.%20Priority%20Queue.cpp) | [27](02-stl/6.%20Priority%20Queue.cpp) | ✅ |
| F30 | [Deque](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | [28](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | ✅ |
| F31 | [Set, Unordered Set and Multiset](02-stl/4.%20Set%20and%20Multiset.cpp) | [29](02-stl/4.%20Set%20and%20Multiset.cpp) | ✅ |
| F32 | [Map and Unordered Map](02-stl/3.%20Pair%20and%20Map.cpp) | [30](02-stl/3.%20Pair%20and%20Map.cpp) | ✅ |
| F33 | [Bitset](02-stl/bitset/) | [31](02-stl/bitset/) | ⬜ |
| F34 | [Bubble Sort](03-techniques/sorting/bubble-sort/) | [35](03-techniques/sorting/bubble-sort/), [Academic](03-techniques/sorting/bubble-sort/) | ✅ |
| F35 | [Selection Sort](03-techniques/sorting/selection-sort/) | [36](03-techniques/sorting/selection-sort/), [Academic](03-techniques/sorting/selection-sort/) | ✅ |
| F36 | [Insertion Sort](03-techniques/sorting/insertion-sort/) | [37](03-techniques/sorting/insertion-sort/), [Academic](03-techniques/sorting/insertion-sort/) | ✅ |
| F37 | [Counting Sort](03-techniques/sorting/counting-sort/) | [38](03-techniques/sorting/counting-sort/) | ⬜ |
| F38 | [Merge Sort](03-techniques/merge-sort/) | [39](03-techniques/merge-sort/) | ✅ |
| F39 | [Quick Sort](03-techniques/sorting/quick-sort/) | [Academic](03-techniques/sorting/quick-sort/) | ✅ |
| F40 | [C++ STL Sort and Custom Comparator](02-stl/7.%20Custom%20Comparator.cpp) | [42](02-stl/7.%20Custom%20Comparator.cpp) | ✅ |
=======
| F19 | [Intro to STL, Containers and Iterators](02-stl/intro-to-containers-and-iterators/) | [22](02-stl/intro-to-containers-and-iterators/) | ✅ |
| F20 | [Pairs and Tuples](02-stl/3.%20Pair%20and%20Map.cpp) | [23](02-stl/3.%20Pair%20and%20Map.cpp) | ✅ |
| F21 | [Vector](02-stl/1.%20Vector.cpp) | [24](02-stl/1.%20Vector.cpp) | ✅ |
| F22 | [Stack](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | [25](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | ✅ |
| F23 | [Queue](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | [26](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | ✅ |
| F24 | [Priority Queue / Heap](02-stl/6.%20Priority%20Queue.cpp) | [27](02-stl/6.%20Priority%20Queue.cpp) | ✅ |
| F25 | [Deque](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | [28](02-stl/5.%20Stack%2C%20Queue%2C%20Deque.cpp) | ✅ |
| F26 | [Set, Unordered Set and Multiset](02-stl/4.%20Set%20and%20Multiset.cpp) | [29](02-stl/4.%20Set%20and%20Multiset.cpp) | ✅ |
| F27 | [Map and Unordered Map](02-stl/3.%20Pair%20and%20Map.cpp) | [30](02-stl/3.%20Pair%20and%20Map.cpp) | ✅ |
| F28 | [Bitset](02-stl/bitset/) | [31](02-stl/bitset/) | ⬜ |
| F29 | [Bubble Sort](03-techniques/sorting/bubble-sort/) | [35](03-techniques/sorting/bubble-sort/), [Academic](03-techniques/sorting/bubble-sort/) | ✅ |
| F30 | [Selection Sort](03-techniques/sorting/selection-sort/) | [36](03-techniques/sorting/selection-sort/), [Academic](03-techniques/sorting/selection-sort/) | ✅ |
| F31 | [Insertion Sort](03-techniques/sorting/insertion-sort/) | [37](03-techniques/sorting/insertion-sort/), [Academic](03-techniques/sorting/insertion-sort/) | ✅ |
| F32 | [Counting Sort](03-techniques/sorting/counting-sort/) | [38](03-techniques/sorting/counting-sort/) | ⬜ |
| F33 | [Merge Sort](03-techniques/merge-sort/) | [39](03-techniques/merge-sort/) | ✅ |
| F34 | [Quick Sort](03-techniques/sorting/quick-sort/) | [Academic](03-techniques/sorting/quick-sort/) | ✅ |
| F35 | [C++ STL Sort and Custom Comparator](02-stl/7.%20Custom%20Comparator.cpp) | [42](02-stl/7.%20Custom%20Comparator.cpp) | ✅ |
>>>>>>> 3ae1b1b2774f4225e1ebc366e121d1c94baec835
 
#### Basic techniques
 
| Step | Topic | No. | Code |
|---|---|---|---|
<<<<<<< HEAD
| F41 | [Prefix Sum](03-techniques/prefix-sum/) | [20](03-techniques/prefix-sum/) | ✅ |
| F42 | [Prefix XOR](03-techniques/prefix-xor/) | [21](03-techniques/prefix-xor/) | ⬜ |
| F43 | [Difference Array](03-techniques/difference-array/) | [47](03-techniques/difference-array/) | ⬜ |
| F44 | [2D Prefix Sum](03-techniques/prefix-sum-2d/) | [46](03-techniques/prefix-sum-2d/) | ⬜ |
| F45 | [Coordinate Compression](03-techniques/coordinate-compression/) | [552](03-techniques/coordinate-compression/) | ⬜ |
| F46 | [Linear Search](03-techniques/linear-search/) | [Academic](03-techniques/linear-search/) | ✅ |
| F47 | [Binary Search](03-techniques/binary-search/) | [33](03-techniques/binary-search/) | ✅ |
| F48 | [Two Pointers](03-techniques/two-pointers/) | [34](03-techniques/two-pointers/) | ✅ |
| F49 | [Sliding Window Technique](03-techniques/sliding-window/) | [48](03-techniques/sliding-window/) | ✅ |
| F50 | [Divide and Conquer](03-techniques/divide-and-conquer/) | [43](03-techniques/divide-and-conquer/), [Academic](03-techniques/divide-and-conquer/) | ✅ |
| F51 | [Maximum Sum Subarray (Divide and Conquer)](03-techniques/divide-and-conquer/3.%20Maximum%20Sum%20Subarray%20Academic.cpp) | [Academic](03-techniques/divide-and-conquer/3.%20Maximum%20Sum%20Subarray%20Academic.cpp) | ✅ |
| F52 | [Basic Greedy Algorithms](01-basics/12.%20Greedy.cpp) | [44](01-basics/12.%20Greedy.cpp) | ✅ |
| F53 | [Basic Constructive Algorithms](01-basics/11.%20Constructive.cpp) | [45](01-basics/11.%20Constructive.cpp) | ✅ |
| F54 | [Activity Selection Problem](03-techniques/greedy/) | [534](03-techniques/greedy/) | ✅ |
| F55 | [Fractional Knapsack](03-techniques/greedy/12.%20Fractional%20Knapsack%20Academic.cpp) | [Academic](03-techniques/greedy/12.%20Fractional%20Knapsack%20Academic.cpp) | ✅ |
| F56 | [Bit Manipulation](03-techniques/bit-manipulation/) | [49](03-techniques/bit-manipulation/) | ✅ |
| F57 | [The XOR Trick](03-techniques/xor-trick/) | [50](03-techniques/xor-trick/) | ⬜ |
| F58 | [Backtracking](03-techniques/backtracking/) | [570](03-techniques/backtracking/) | ⬜ |
| F59 | [Rabin-Karp (String Matching)](10-strings/rabin-karp/) | [Academic](10-strings/rabin-karp/) | ✅ |
=======
| F36 | [Prefix Sum](03-techniques/prefix-sum/) | [20](03-techniques/prefix-sum/) | ✅ |
| F37 | [Prefix XOR](03-techniques/prefix-xor/) | [21](03-techniques/prefix-xor/) | ⬜ |
| F38 | [Difference Array](03-techniques/difference-array/) | [47](03-techniques/difference-array/) | ⬜ |
| F39 | [2D Prefix Sum](03-techniques/prefix-sum-2d/) | [46](03-techniques/prefix-sum-2d/) | ⬜ |
| F40 | [Coordinate Compression](03-techniques/coordinate-compression/) | [552](03-techniques/coordinate-compression/) | ⬜ |
| F41 | [Linear Search](03-techniques/linear-search/) | [Academic](03-techniques/linear-search/) | ✅ |
| F42 | [Binary Search](03-techniques/binary-search/) | [33](03-techniques/binary-search/) | ✅ |
| F43 | [Two Pointers](03-techniques/two-pointers/) | [34](03-techniques/two-pointers/) | ✅ |
| F44 | [Sliding Window Technique](03-techniques/sliding-window/) | [48](03-techniques/sliding-window/) | ✅ |
| F45 | [Divide and Conquer](03-techniques/divide-and-conquer/) | [43](03-techniques/divide-and-conquer/), [Academic](03-techniques/divide-and-conquer/) | ✅ |
| F46 | [Maximum Sum Subarray (Divide and Conquer)](03-techniques/divide-and-conquer/3.%20Maximum%20Sum%20Subarray%20Academic.cpp) | [Academic](03-techniques/divide-and-conquer/3.%20Maximum%20Sum%20Subarray%20Academic.cpp) | ✅ |
| F47 | [Basic Greedy Algorithms](01-basics/12.%20Greedy.cpp) | [44](01-basics/12.%20Greedy.cpp) | ✅ |
| F48 | [Basic Constructive Algorithms](01-basics/11.%20Constructive.cpp) | [45](01-basics/11.%20Constructive.cpp) | ✅ |
| F49 | [Activity Selection Problem](03-techniques/greedy/) | [534](03-techniques/greedy/) | ✅ |
| F50 | [Fractional Knapsack](03-techniques/greedy/12.%20Fractional%20Knapsack%20Academic.cpp) | [Academic](03-techniques/greedy/12.%20Fractional%20Knapsack%20Academic.cpp) | ✅ |
| F51 | [Bit Manipulation](03-techniques/bit-manipulation/) | [49](03-techniques/bit-manipulation/) | ✅ |
| F52 | [The XOR Trick](03-techniques/xor-trick/) | [50](03-techniques/xor-trick/) | ⬜ |
| F53 | [Backtracking](03-techniques/backtracking/) | [570](03-techniques/backtracking/) | ⬜ |
| F54 | [Rabin-Karp (String Matching)](10-strings/rabin-karp/) | [Academic](10-strings/rabin-karp/) | ✅ |
>>>>>>> 3ae1b1b2774f4225e1ebc366e121d1c94baec835
 
#### Basic math
 
| Step | Topic | No. | Code |
|---|---|---|---|
<<<<<<< HEAD
| F60 | [Divisors](05-number-theory/basic-maths/4.%20Divisors.cpp) | [17](05-number-theory/basic-maths/4.%20Divisors.cpp) | ✅ |
| F61 | [GCD and LCM](05-number-theory/basic-maths/5.%20GCD%20and%20LCM.cpp) | [18](05-number-theory/basic-maths/5.%20GCD%20and%20LCM.cpp) | ✅ |
| F62 | [Harmonic Number](05-number-theory/harmonic-series/) | [19](05-number-theory/harmonic-series/) | ✅ |
| F63 | [Binary Exponentiation and Basic Modular Arithmetic](05-number-theory/modular-arithmetic/) | [51](05-number-theory/modular-arithmetic/) | ✅ |
| F64 | [Fermat's Little Theorem and Modular Inverse](05-number-theory/modular-arithmetic/) | [52](05-number-theory/modular-arithmetic/) | ✅ |
| F65 | [Euclidean Algorithm](05-number-theory/euclidean-algorithm/) | [262](05-number-theory/euclidean-algorithm/) | ✅ |
| F66 | [Extended Euclid](05-number-theory/extended-euclid/) | [263](05-number-theory/extended-euclid/) | ⬜ |
| F67 | [Sieve, Prime Factorization and Divisors](05-number-theory/sieve/) | [242](05-number-theory/sieve/) | ✅ |
| F68 | [Number of Divisors / Sum of Divisors / Sigma Function](05-number-theory/prime-factorization/) | [255](05-number-theory/prime-factorization/) | ✅ |
| F69 | [Euler's Totient Function / Phi Function](05-number-theory/euler-totient/) | [256](05-number-theory/euler-totient/) | ✅ |
| F70 | [Permutations, Combinations and Basic Counting Problems](06-combinatorics/counting/) | [53](06-combinatorics/counting/) | ✅ |
| F71 | [Stars and Bars](06-combinatorics/stars-and-bars/) | [54](06-combinatorics/stars-and-bars/) | ⬜ |
| F72 | [Pigeonhole Principle](06-combinatorics/pigeonhole/) | [55](06-combinatorics/pigeonhole/) | ⬜ |
| F73 | [Inclusion-Exclusion](06-combinatorics/inclusion-exclusion/) | [305](06-combinatorics/inclusion-exclusion/) | ⬜ |
=======
| F55 | [Divisors](05-number-theory/basic-maths/4.%20Divisors.cpp) | [17](05-number-theory/basic-maths/4.%20Divisors.cpp), [Academic](05-number-theory/basic-maths/) | ✅ |
| F56 | [GCD and LCM](05-number-theory/basic-maths/5.%20GCD%20and%20LCM.cpp) | [18](05-number-theory/basic-maths/5.%20GCD%20and%20LCM.cpp) | ✅ |
| F57 | [Harmonic Number](05-number-theory/harmonic-series/) | [19](05-number-theory/harmonic-series/) | ✅ |
| F58 | [Binary Exponentiation and Basic Modular Arithmetic](05-number-theory/modular-arithmetic/) | [51](05-number-theory/modular-arithmetic/) | ✅ |
| F59 | [Fermat's Little Theorem and Modular Inverse](05-number-theory/modular-arithmetic/) | [52](05-number-theory/modular-arithmetic/) | ✅ |
| F60 | [Euclidean Algorithm](05-number-theory/euclidean-algorithm/) | [262](05-number-theory/euclidean-algorithm/) | ✅ |
| F61 | [Extended Euclid](05-number-theory/extended-euclid/) | [263](05-number-theory/extended-euclid/) | ⬜ |
| F62 | [Sieve, Prime Factorization and Divisors](05-number-theory/sieve/) | [242](05-number-theory/sieve/) | ✅ |
| F63 | [Number of Divisors / Sum of Divisors / Sigma Function](05-number-theory/prime-factorization/) | [255](05-number-theory/prime-factorization/) | ✅ |
| F64 | [Euler's Totient Function / Phi Function](05-number-theory/euler-totient/) | [256](05-number-theory/euler-totient/) | ✅ |
| F65 | [Permutations, Combinations and Basic Counting Problems](06-combinatorics/counting/) | [53](06-combinatorics/counting/) | ✅ |
| F66 | [Stars and Bars](06-combinatorics/stars-and-bars/) | [54](06-combinatorics/stars-and-bars/) | ⬜ |
| F67 | [Pigeonhole Principle](06-combinatorics/pigeonhole/) | [55](06-combinatorics/pigeonhole/) | ⬜ |
| F68 | [Inclusion-Exclusion](06-combinatorics/inclusion-exclusion/) | [305](06-combinatorics/inclusion-exclusion/) | ⬜ |
>>>>>>> 3ae1b1b2774f4225e1ebc366e121d1c94baec835
 
#### Basic graphs, DP and data structures
 
| Step | Topic | No. | Code |
|---|---|---|---|
<<<<<<< HEAD
| F74 | [Introduction to Graphs - Definitions and Representations](07-graphs/representation/) | [56](07-graphs/representation/) | ✅ |
| F75 | [Depth First Search (DFS)](07-graphs/dfs/) | [139](07-graphs/dfs/) | ✅ |
| F76 | [Breadth First Search (BFS)](07-graphs/bfs/) | [140](07-graphs/bfs/) | ✅ |
| F77 | [Topological Sorting](07-graphs/bipartite-and-toposort/) | [142](07-graphs/bipartite-and-toposort/) | ✅ |
| F78 | [Cycle Detection](07-graphs/cycle-detection/) | [179](07-graphs/cycle-detection/) | ✅ |
| F79 | [Tree Diameter](08-trees/diameter/) | [143](08-trees/diameter/) | ✅ |
| F80 | [DSU / Union Find](04-data-structures/dsu/) | [80](04-data-structures/dsu/) | ✅ |
| F81 | [Monotonic Stack](04-data-structures/monotonic-stack/) | [124](04-data-structures/monotonic-stack/) | ⬜ |
| F82 | [Monotonic Queue](04-data-structures/monotonic-queue/) | [125](04-data-structures/monotonic-queue/) | ⬜ |
| F83 | [Dijkstra's Algorithm](07-graphs/dijkstra/) | [168](07-graphs/dijkstra/) | ✅ |
| F84 | [A* Search Algorithm](07-graphs/a-star/) | - | ✅ |
| F85 | [Bellman Ford](07-graphs/bellman-ford/) | [171](07-graphs/bellman-ford/) | ✅ |
| F86 | [Floyd Warshall](07-graphs/floyd-warshall/) | [170](07-graphs/floyd-warshall/) | ✅ |
| F87 | [Minimum Spanning Tree (MST) - Prim's and Kruskal's](07-graphs/mst/) | [159](07-graphs/mst/) | ✅ |
| F88 | [Knapsack and Basic Dynamic Programming](09-dynamic-programming/knapsack/) | [437](09-dynamic-programming/knapsack/) | ✅ |
| F89 | [Coin Change](09-dynamic-programming/coin-change/) | [Academic](09-dynamic-programming/coin-change/) | ✅ |
| F90 | [Longest Increasing Subsequence (LIS)](09-dynamic-programming/lis/) | [460](09-dynamic-programming/lis/) | ✅ |
| F91 | [Longest Common Subsequence (LCS)](09-dynamic-programming/lcs/) | [427](09-dynamic-programming/lcs/) | ✅ |
| F92 | [Bitmask DP](09-dynamic-programming/bitmask/) | [450](09-dynamic-programming/bitmask/) | ✅ |
| F93 | [Digit DP](09-dynamic-programming/digit/) | [439](09-dynamic-programming/digit/) | ✅ |
| F94 | [Ordered Set](04-data-structures/pbds/) | [114](04-data-structures/pbds/) | ✅ |
| F95 | [Segment Tree](04-data-structures/segment-tree/) | [57](04-data-structures/segment-tree/) | ⬜ |
| F96 | [Segment Tree with Lazy Propagation](04-data-structures/segment-tree-lazy/) | [58](04-data-structures/segment-tree-lazy/) | ⬜ |
| F97 | [Merge Sort Tree](04-data-structures/merge-sort-tree/) | [64](04-data-structures/merge-sort-tree/) | ⬜ |
| F98 | [Contribution Technique](03-techniques/contribution-technique/) | [301](03-techniques/contribution-technique/) | ⬜ |
=======
| F69 | [Introduction to Graphs - Definitions and Representations](07-graphs/representation/) | [56](07-graphs/representation/) | ✅ |
| F70 | [Depth First Search (DFS)](07-graphs/dfs/) | [139](07-graphs/dfs/) | ✅ |
| F71 | [Breadth First Search (BFS)](07-graphs/bfs/) | [140](07-graphs/bfs/) | ✅ |
| F72 | [Topological Sorting](07-graphs/bipartite-and-toposort/) | [142](07-graphs/bipartite-and-toposort/) | ✅ |
| F73 | [Cycle Detection](07-graphs/cycle-detection/) | [179](07-graphs/cycle-detection/) | ✅ |
| F74 | [Tree Diameter](08-trees/diameter/) | [143](08-trees/diameter/) | ✅ |
| F75 | [DSU / Union Find](04-data-structures/dsu/) | [80](04-data-structures/dsu/) | ✅ |
| F76 | [Monotonic Stack](04-data-structures/monotonic-stack/) | [124](04-data-structures/monotonic-stack/) | ⬜ |
| F77 | [Monotonic Queue](04-data-structures/monotonic-queue/) | [125](04-data-structures/monotonic-queue/) | ⬜ |
| F78 | [Dijkstra's Algorithm](07-graphs/dijkstra/) | [168](07-graphs/dijkstra/) | ✅ |
| F79 | [Bellman Ford](07-graphs/bellman-ford/) | [171](07-graphs/bellman-ford/) | ✅ |
| F80 | [Floyd Warshall](07-graphs/floyd-warshall/) | [170](07-graphs/floyd-warshall/) | ✅ |
| F81 | [Minimum Spanning Tree (MST) - Prim's and Kruskal's](07-graphs/mst/) | [159](07-graphs/mst/) | ✅ |
| F82 | [Knapsack and Basic Dynamic Programming](09-dynamic-programming/knapsack/) | [437](09-dynamic-programming/knapsack/) | ✅ |
| F83 | [Coin Change](09-dynamic-programming/coin-change/) | [Academic](09-dynamic-programming/coin-change/) | ✅ |
| F84 | [Longest Increasing Subsequence (LIS)](09-dynamic-programming/lis/) | [460](09-dynamic-programming/lis/) | ✅ |
| F85 | [Longest Common Subsequence (LCS)](09-dynamic-programming/lcs/) | [427](09-dynamic-programming/lcs/) | ✅ |
| F86 | [Bitmask DP](09-dynamic-programming/bitmask/) | [450](09-dynamic-programming/bitmask/) | ✅ |
| F87 | [Digit DP](09-dynamic-programming/digit/) | [439](09-dynamic-programming/digit/) | ✅ |
| F88 | [Ordered Set](04-data-structures/pbds/) | [114](04-data-structures/pbds/) | ✅ |
| F89 | [Segment Tree](04-data-structures/segment-tree/) | [57](04-data-structures/segment-tree/) | ⬜ |
| F90 | [Segment Tree with Lazy Propagation](04-data-structures/segment-tree-lazy/) | [58](04-data-structures/segment-tree-lazy/) | ⬜ |
| F91 | [Merge Sort Tree](04-data-structures/merge-sort-tree/) | [64](04-data-structures/merge-sort-tree/) | ⬜ |
| F92 | [Contribution Technique](03-techniques/contribution-technique/) | [301](03-techniques/contribution-technique/) | ⬜ |
| F93 | [A* Search](07-graphs/a-star/) | - | ✅ |
>>>>>>> 3ae1b1b2774f4225e1ebc366e121d1c94baec835
 
<a id="part-2"></a>
### Part 2: Core (steps 1 to 16)
 
#### Data structures and trees
 
| Step | Topic | No. | Code |
|---|---|---|---|
| 1 | [Fenwick Tree](04-data-structures/fenwick-tree/) | [70](04-data-structures/fenwick-tree/) | ⬜ |
| 2 | [Sparse Table](04-data-structures/sparse-table/) | [75](04-data-structures/sparse-table/) | ⬜ |
| 3 | [Trie](04-data-structures/trie/) | [78](04-data-structures/trie/) | ⬜ |
| 4 | [Euler Tour Technique](08-trees/euler-tour/) | [144](08-trees/euler-tour/) | ⬜ |
| 5 | [Binary Lifting and LCA](08-trees/lca/) | [146](08-trees/lca/) | ⬜ |
| 6 | [DP on Trees and DAGs](09-dynamic-programming/trees-and-dags/) | [463](09-dynamic-programming/trees-and-dags/) | ⬜ |
| 7 | [Rerooting](08-trees/rerooting/) | [185](08-trees/rerooting/) | ⬜ |
 
#### Strings
 
| Step | Topic | No. | Code |
|---|---|---|---|
| 8 | [String Hashing](10-strings/hashing/) | [410](10-strings/hashing/) | ⬜ |
| 9 | [KMP](10-strings/kmp/) | [406](10-strings/kmp/) | ⬜ |
| 10 | [Z Algorithm](10-strings/z-algorithm/) | [407](10-strings/z-algorithm/) | ⬜ |
| 11 | [Manacher's Algorithm](10-strings/manacher/) | [424](10-strings/manacher/) | ⬜ |
 
#### Graphs and DP
 
| Step | Topic | No. | Code |
|---|---|---|---|
| 12 | [0/1 BFS](07-graphs/zero-one-bfs/) | [174](07-graphs/zero-one-bfs/) | ⬜ |
| 13 | [Strongly Connected Components](07-graphs/scc/) | [148](07-graphs/scc/) | ⬜ |
| 14 | [Bridges and Articulation Points](07-graphs/bridges/) | [150](07-graphs/bridges/), [152](07-graphs/articulation-points/) | ⬜ |
| 15 | [Interval DP](09-dynamic-programming/interval/) | [461](09-dynamic-programming/interval/) | ⬜ |
| 16 | [Matrix Exponentiation](11-math/matrix-exponentiation/) | [355](11-math/matrix-exponentiation/) | ⬜ |
 
<a id="part-3"></a>
### Part 3: Advanced (steps 17 to 46)
 
#### Techniques to fill in
 
| Step | Topic | No. | Code |
|---|---|---|---|
| 17 | [Ternary Search](03-techniques/ternary-search/) | [538](03-techniques/ternary-search/) | ⬜ |
| 18 | [Meet in the Middle](03-techniques/meet-in-the-middle/) | [554](03-techniques/meet-in-the-middle/) | ⬜ |
| 19 | [Edit Distance](09-dynamic-programming/edit-distance/) | [462](09-dynamic-programming/edit-distance/) | ⬜ |
| 20 | [SOS DP](09-dynamic-programming/sos/) | [451](09-dynamic-programming/sos/) | ✅ |
 
#### Advanced data structures
 
| Step | Topic | No. | Code |
|---|---|---|---|
| 21 | [SQRT Decomposition](04-data-structures/sqrt-decomposition/) | [88](04-data-structures/sqrt-decomposition/) | ⬜ |
| 22 | [Mo's Algorithm](04-data-structures/mos-algorithm/) | [93](04-data-structures/mos-algorithm/) | ⬜ |
| 23 | [Offline Queries](04-data-structures/offline-queries/) | [133](04-data-structures/offline-queries/) | ⬜ |
| 24 | [DSU on Tree and Small to Large](08-trees/dsu-on-tree/) | [86](08-trees/dsu-on-tree/) | ⬜ |
| 25 | [Heavy Light Decomposition](08-trees/heavy-light-decomposition/) | [100](08-trees/heavy-light-decomposition/) | ⬜ |
| 26 | [Centroid Decomposition](08-trees/centroid-decomposition/) | [101](08-trees/centroid-decomposition/) | ⬜ |
| 27 | [Persistent Segment Tree](04-data-structures/persistent-segment-tree/) | [59](04-data-structures/persistent-segment-tree/) | ⬜ |
| 28 | [Treap](04-data-structures/treap/) | [105](04-data-structures/treap/) | ⬜ |
 
#### Advanced strings and DP
 
| Step | Topic | No. | Code |
|---|---|---|---|
| 29 | [Aho Corasick](10-strings/aho-corasick/) | [414](10-strings/aho-corasick/) | ⬜ |
| 30 | [Suffix Array](10-strings/suffix-array/) | [416](10-strings/suffix-array/) | ⬜ |
| 31 | [Divide and Conquer Optimization](09-dynamic-programming/divide-and-conquer-optimization/) | [440](09-dynamic-programming/divide-and-conquer-optimization/) | ⬜ |
| 32 | [Knuth Optimization](09-dynamic-programming/knuth-optimization/) | [441](09-dynamic-programming/knuth-optimization/) | ⬜ |
| 33 | [Convex Hull Trick](09-dynamic-programming/convex-hull-trick/) | [445](09-dynamic-programming/convex-hull-trick/) | ⬜ |
 
#### Advanced graphs
 
| Step | Topic | No. | Code |
|---|---|---|---|
| 34 | [Eulerian Path and Cycle](07-graphs/eulerian-path/) | [194](07-graphs/eulerian-path/) | ⬜ |
| 35 | [2-SAT](07-graphs/two-sat/) | [191](07-graphs/two-sat/) | ⬜ |
| 36 | [Maximum Flow / Minimum Cut](07-graphs/max-flow/) | [215](07-graphs/max-flow/) | ⬜ |
| 37 | [Bipartite Matching](07-graphs/bipartite-matching/) | [228](07-graphs/bipartite-matching/) | ⬜ |
| 38 | [Min Cost Max Flow](07-graphs/min-cost-max-flow/) | [216](07-graphs/min-cost-max-flow/) | ⬜ |
 
#### Math and geometry
 
| Step | Topic | No. | Code |
|---|---|---|---|
| 39 | [Game Theory (Grundy, Nim)](11-math/game-theory/) | [472](11-math/game-theory/) | ⬜ |
| 40 | [Probability and Expected Value](11-math/probability/) | [393](11-math/probability/) | ⬜ |
| 41 | [Chinese Remainder Theorem](05-number-theory/chinese-remainder-theorem/) | [267](05-number-theory/chinese-remainder-theorem/) | ⬜ |
| 42 | [Mobius Function and Inversion](05-number-theory/mobius/) | [258](05-number-theory/mobius/) | ⬜ |
| 43 | [Gaussian Elimination and XOR Basis](11-math/gaussian-elimination/) | [369](11-math/gaussian-elimination/), [382](11-math/xor-basis/) | ⬜ |
| 44 | [Geometry Basics](11-math/geometry-basics/) | [480](11-math/geometry-basics/) | ⬜ |
| 45 | [Convex Hull](11-math/convex-hull/) | [489](11-math/convex-hull/) | ⬜ |
| 46 | [FFT and NTT](11-math/fft/) | [326](11-math/fft/), [327](11-math/ntt/) | ⬜ |
 
<a id="part-4"></a>
### Part 4: Specialised
 
Pick any topic when you need it.
 
#### Core techniques
 
| Topic | No. | Code |
|---|---|---|
| [Exchange Arguments](03-techniques/exchange-arguments/) | 537 | ⬜ |
| [Direction Array](03-techniques/direction-array/) | 553 | ✅ |
| [Inversions](03-techniques/inversions/) | 567 | ✅ |
| [Invariants and Monovariants](03-techniques/invariants-and-monovariants/) | 555 | ⬜ |
 
#### Basic math and counting
 
| Topic | No. | Code |
|---|---|---|
| [Bezout's Identity](05-number-theory/bezout-identity/) | 264 | ⬜ |
| [Catalan Numbers](06-combinatorics/catalan-numbers/) | 303 | ⬜ |
| [Derangements](06-combinatorics/derangements/) | 306 | ⬜ |
| [Fibonacci Numbers](05-number-theory/fibonacci-numbers/) | 290 | ⬜ |
 
#### Graph basics
 
| Topic | No. | Code |
|---|---|---|
| [DFS Tree](07-graphs/dfs-tree/) | 141 | ⬜ |
 
#### Dynamic programming
 
| Topic | No. | Code |
|---|---|---|
| [Substring DP](09-dynamic-programming/substring-dp/) | 465 | ⬜ |
| [Knapsack and Subset Sum Optimizations](09-dynamic-programming/subset-sum-optimizations/) | 438 | ⬜ |
| [DP over Divisors](09-dynamic-programming/dp-over-divisors/) | 464 | ⬜ |
| [Combining Subtrees Technique](09-dynamic-programming/combining-subtrees/) | 459 | ⬜ |
 
#### Essential data structures
 
| Topic | No. | Code |
|---|---|---|
| [GP Hash Table](04-data-structures/gp-hash-table/) | 115 | ⬜ |
 
#### Strings
 
| Topic | No. | Code |
|---|---|---|
| [Balanced Brackets](10-strings/balanced-brackets/) | 432 | ✅ |
| [XOR Hashing](10-strings/xor-hashing/) | 412 | ⬜ |
| [Multiset Hashing](10-strings/multiset-hashing/) | 413 | ⬜ |
| [Suffix Automaton](10-strings/suffix-automaton/) | 419 | ⬜ |
| [Palindromic Tree / Eertree](10-strings/palindromic-tree/) | 422 | ⬜ |
 
#### Advanced data structures
 
| Topic | No. | Code |
|---|---|---|
| [Splitting Objects into Light and Heavy / Case Processing](04-data-structures/light-heavy-splitting/) | 89 | ⬜ |
| [Binary Search Tree (BST)](04-data-structures/binary-search-tree/) | 104, [Academic](04-data-structures/binary-search-tree/) | ✅ |
| [Implicit Treap](04-data-structures/implicit-treap/) | 106 | ⬜ |
| [Link Cut Tree (LCT)](04-data-structures/link-cut-tree/) | 110 | ⬜ |
| [Wavelet Tree](04-data-structures/wavelet-tree/) | 116 | ⬜ |
| [Dynamic Connectivity Problem (Offline)](04-data-structures/offline-dynamic-connectivity/) | 122 | ⬜ |
| [Divide and Conquer on Queries](04-data-structures/divide-and-conquer-on-queries/) | 135 | ⬜ |
 
#### DP optimizations
 
| Topic | No. | Code |
|---|---|---|
| [DP Optimization using Data Structures [Some Practice Problems]](09-dynamic-programming/data-structure-optimization/) | 444 | ⬜ |
 
#### Advanced graphs
 
| Topic | No. | Code |
|---|---|---|
| [Virtual Tree / Auxiliary Tree](08-trees/virtual-tree/) | 184 | ⬜ |
| [Prufer Code](07-graphs/prufer-code/) | 205 | ⬜ |
| [Maximum Clique](07-graphs/maximum-clique/) | 197 | ⬜ |
| [Maximum Independent Set (MIS)](07-graphs/maximum-independent-set/) | 198 | ⬜ |
| [Hungarian Algorithm / Bipartite Weighted Matching](07-graphs/hungarian-algorithm/) | 229 | ⬜ |
| [POSET ft Dilworth's and Mirsky's Theorem](07-graphs/poset/) | 236 | ⬜ |
 
#### Advanced math and game theory
 
| Topic | No. | Code |
|---|---|---|
| [Discrete Log / Baby Step Giant Step](05-number-theory/discrete-log/) | 270 | ⬜ |
| [Linear Diophantine Equation with Two Variables](05-number-theory/linear-diophantine/) | 276 | ⬜ |
| [Number of Solutions to a Basic Linear Algebraic Equation](05-number-theory/linear-equation-solutions/) | 281 | ⬜ |
| [Sum of Floors](05-number-theory/floor-sum/) | 287 | ⬜ |
| [Inclusion Exclusion on Multiples](06-combinatorics/inclusion-exclusion-on-multiples/) | 307 | ⬜ |
| [Lucas Theorem](06-combinatorics/lucas-theorem/) | 308 | ⬜ |
| [Stirling Numbers (Basic)](06-combinatorics/stirling-numbers/) | 316 | ⬜ |
| [Expected Value Powers Technique](11-math/expected-value-powers/) | 394 | ⬜ |
| [Generating Functions](11-math/generating-functions/) | 333 | ⬜ |
| [Fast Walsh Hadamard Transform (FWHT) and its Variations](11-math/fwht/) | 330 | ⬜ |
| [Polynomial Pow](11-math/polynomial-pow/) | 337 | ⬜ |
| [Lagrange Interpolation](11-math/lagrange-interpolation/) | 348 | ⬜ |
| [Linear Recurrence using Cayley-Hamilton Theorem in O(N^2 log K)](11-math/cayley-hamilton/) | 362 | ⬜ |
| [Berlekamp Massey](11-math/berlekamp-massey/) | 367 | ⬜ |
 
#### Geometry
 
| Topic | No. | Code |
|---|---|---|
| [Euclidean Geometry](11-math/geometry/euclidean/) | 479 | ⬜ |
| [Lines, Segments, Rays, Distance and Relation Between Two Structures, Projections and Reflections(2D)](11-math/geometry/lines-and-segments/) | 481 | ⬜ |
| [Circles, Circle Relations, Intersections, Inscribed Circles and Circumcircles(2D)](11-math/geometry/circles/) | 482 | ⬜ |
| [Polygons(2D)](11-math/geometry/polygons/) | 486 | ⬜ |
| [Picks Theorem](11-math/geometry/picks-theorem/) | 519 | ⬜ |
| [Point in Convex Polygon in log(N)(2D)](11-math/geometry/point-in-convex-polygon/) | 490 | ⬜ |
| [Sweep Line Algorithm and Radial Sweep](11-math/geometry/sweep-line/) | 521 | ⬜ |
| [Rotating Calipers ft Diameter and Width of a Convex Polygon and Minimum Enclosing Rectangle(2D)](11-math/geometry/rotating-calipers/) | 493 | ⬜ |
| [Minimum Enclosing Circle(2D)](11-math/geometry/minimum-enclosing-circle/) | 494 | ⬜ |
| [Half Plane Intersection](11-math/geometry/half-plane-intersection/) | 514 | ⬜ |
| [Minkowski Sum](11-math/geometry/minkowski-sum/) | 516 | ⬜ |
 
#### Special techniques
 
| Topic | No. | Code |
|---|---|---|
| [Interactive Problems](03-techniques/interactive-problems/) | 542 | ⬜ |
| [Permutations and Permutation Cycles](03-techniques/permutation-cycles/) | 545 | ⬜ |
| [[Trick] Logarithmic Subarray Aggregator (LSA Trick)](03-techniques/lsa-trick/) | 558 | ⬜ |
| [Randomized Algorithms](03-techniques/randomized-algorithms/) | 563 | ⬜ |
 
