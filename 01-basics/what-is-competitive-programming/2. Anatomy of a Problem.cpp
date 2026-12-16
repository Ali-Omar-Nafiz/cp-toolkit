#include <bits/stdc++.h>
using namespace std;

/*
Anatomy of a problem: from statement to Accepted
------------------------------------------------
PROBLEM (made up for this example)
    You are given n integers and a number k. Count the pairs (i, j) with
    i < j and a[i] + a[j] = k.

    Input : n k, then n integers
    Output: the number of pairs
    Limits: 1 <= n <= 2*10^5,  |a[i]|, |k| <= 10^9,  time limit 1 second

    Sample input        Sample output
    5 6                 3
    1 5 3 3 5

STEP 1: read the constraints
    n = 2*10^5, so O(n^2) is about 4*10^10 steps: TLE.
    We need O(n) or O(n log n).

STEP 2: find the idea
    Walk through the array. For each x, the earlier numbers that pair with it
    are exactly those equal to k - x. Keep a map: value -> how many times seen.
        answer += seen[k - x];   then   seen[x]++
    map is O(log n) per step, so O(n log n) in total.

STEP 3: watch for traps
    - The answer can reach about n^2 / 2 = 2*10^10, more than int holds,
      so the counter is long long.
    - Values reach 10^9 in size: k - x can reach 2*10^9, also use long long.
    - n = 1 gives 0 pairs. The code handles it without a special case.

STEP 4: test
    Sample pairs: (1,5), (1,5), (3,3) -> 3.
*/

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long k;
    cin >> n >> k;

    map<long long, long long> seen;     // value -> times seen so far
    long long pairs = 0;

    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        auto it = seen.find(k - x);
        if (it != seen.end()) pairs += it->second;
        seen[x]++;
    }

    cout << pairs << "\n";
    return 0;
}
