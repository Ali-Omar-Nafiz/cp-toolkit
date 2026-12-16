#include <bits/stdc++.h>
using namespace std;

/*
=====================================
A FIRST PROBLEM, SOLVED THE CONTEST WAY
=====================================
Problem: there are t test cases. In each one you get n integers and k.
Print the sum of the k largest numbers.

Input                      Output
2                          16
5 2                        -3
3 9 1 7 5
3 1
-5 -3 -8

(first test: the 2 largest of 3 9 1 7 5 are 9 and 7, sum 16;
 second test: the largest of -5 -3 -8 is -3)

Constraints: 1 <= k <= n <= 2 * 10^5, |a[i]| <= 10^9, sum of n over all tests <= 2 * 10^5

Think before coding:
1. Overflow: k numbers of size 10^9 can reach 2 * 10^14, so the answer needs long long.
2. Complexity: n = 2 * 10^5 allows O(n log n). Sorting is enough, O(n^2) would be about
   4 * 10^10 operations and get Time Limit Exceeded.
3. Fast input output: up to 2 * 10^5 numbers, so use the two sync lines.
4. Edge cases: k = n (take everything), all negatives (still take the k largest), n = 1.
5. Many test cases: create the vector inside solve() so nothing carries over.
*/

using ll = long long;

void solve() {
    int n, k;
    cin >> n >> k;
    vector<ll> a(n);
    for (auto &x : a) cin >> x;

    sort(a.rbegin(), a.rend());              // largest first
    ll sum = 0;
    for (int i = 0; i < k; i++) sum += a[i];
    cout << sum << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}
