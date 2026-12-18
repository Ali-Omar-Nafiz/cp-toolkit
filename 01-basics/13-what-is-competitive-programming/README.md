# What is Competitive Programming?

Resource topic: 12

Competitive programming (CP) is solving well defined algorithmic problems under rules: a problem statement, input limits, a time limit and a memory limit. You submit code, a judge runs it on hidden tests, and you get a verdict. In contests you race other people on the same problem set.

## What you actually do

1. Read a problem (a short story hiding a math or algorithm question).
2. Find an idea that is correct **and** fast enough for the limits.
3. Implement it in C++ (or another language) without bugs.
4. Submit and fix what the verdict tells you.

## Verdicts

| Verdict | Meaning | Typical cause |
|---|---|---|
| AC (Accepted) | passed all tests | |
| WA (Wrong Answer) | output differs from the expected one | logic bug, missed edge case, `int` overflow, not resetting between tests |
| TLE (Time Limit Exceeded) | too slow | algorithm too slow for the limits, slow I/O |
| MLE (Memory Limit Exceeded) | used too much memory | huge arrays, copying vectors |
| RE (Runtime Error) | crashed | out of range index, division by zero, deep recursion |
| CE (Compilation Error) | does not compile | syntax error, wrong language version |

## Constraints tell you the algorithm

A judge machine does roughly 10^8 simple operations per second. With a 1 second limit, count how many steps your idea needs for the largest input.

| Largest `n` | Aim for complexity | Typical techniques |
|---|---|---|
| up to 10 | `O(n!)` | brute force, permutations |
| up to 20 | `O(2^n)` | bitmask, subsets, backtracking |
| up to 500 | `O(n^3)` | Floyd Warshall, interval DP |
| up to 5000 | `O(n^2)` | simple DP, pair loops |
| up to 10^5 to 10^6 | `O(n log n)` | sorting, binary search, heaps, segment tree |
| up to 10^7 | `O(n)` | prefix sums, two pointers, sieve |
| up to 10^18 | `O(log n)` or `O(1)` | math, binary exponentiation |

See [Complexity analysis](../14-complexity-analysis/01.%20Complexity%20analysis.cpp) for how to count.

## Where to compete and practice

| Platform | Good for |
|---|---|
| [Codeforces](https://codeforces.com) | regular contests, large problem archive, ratings |
| [AtCoder](https://atcoder.jp) | clean beginner friendly contests (ABC) |
| [CSES Problem Set](https://cses.fi/problemset/) | a structured list of classic problems |
| [LeetCode](https://leetcode.com) | interview style problems |
| [CodeChef](https://www.codechef.com), [SPOJ](https://www.spoj.com), [Kattis](https://open.kattis.com) | more archives and contests |

## Why do it

- It trains you to turn a vague problem into a precise algorithm.
- You learn data structures and algorithms by using them, which sticks.
- The same skills are used in university courses, ICPC style team contests, olympiads and technical interviews.

## How to improve

- Learn one topic, then solve around 10 problems on it (the roadmap in the [main README](../../README.md) follows this rule).
- Read the editorial after a real attempt, then re-implement the solution without looking.
- Keep a template ([12-templates/01-contest-template/source.cpp](../../12-templates/01-contest-template/source.cpp)) and a [fast I/O](../16-fast-io/) habit.
- Participate in contests regularly and **upsolve**: solve the problems you could not finish during the contest.
- Test your own code: small cases by hand, edge cases, and [stress tests](../../12-templates/02-stress-testing-three-files/) against a brute force solution.

## A first example

[01. First Contest Problem.cpp](01.%20First%20Contest%20Problem.cpp) solves one small problem the way you would in a contest: read the constraints, pick the complexity, watch for overflow, handle many test cases.

Next: [Big O notation](../14-complexity-analysis/01.%20Complexity%20analysis.cpp), [Bitwise operations](../15-bitwise-operators/01.%20Bitwise%20operators.cpp) and [Fast Input Output](../16-fast-io/).
