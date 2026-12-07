/*
Problem: Work Schedule

There are N workers and N days. On each day, exactly one worker does the job, and every worker works exactly once (no worker works on two days). If worker i does the job on day j, the cost is C[i][j].

Schedule the workers over the N days so that the total cost is minimized.

Input

The first line contains an integer N.
The next N lines each contain N integers. The value C[i][j] is the cost when worker i works on day j.

Output

The minimum total cost.
On the next line, N integers: the worker (1-indexed) who works on day 1, day 2, ..., day N. If several schedules are optimal, print any of them.

Constraints

1 ≤ N ≤ 20

Sample Input

4
9 2 7 8
6 4 3 7
5 8 1 8
7 6 9 4

Sample Output

13
2 1 3 4

Explanation: Day 1 is worker 2 (cost 6), day 2 is worker 1 (cost 2), day 3 is worker 3 (cost 1), and day 4 is worker 4 (cost 4). The total is 6 + 2 + 1 + 4 = 13.
*/

#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int n;
vector < vector < int > > v;
vector < int > dp;
vector < int > nxt;
vector < int > person;

int fun(int mask) {
    if (mask == 0) {
        return 0;
    }
    if (dp[mask] != -1) {
        return dp[mask];
    }
    int curDay = n - __builtin_popcount(mask);
    int ans = INT_MAX;
    for (int i = 0; i < n; i++) {
        if (mask & (1ll << i)) {
            int cur = v[i][curDay] + fun(mask ^ (1ll << i));
            if (cur < ans) {
                ans = cur;
                nxt[mask] = (mask ^ (1ll << i));
            }
        }
    }
    return dp[mask] = ans;
}

void retrive(int mask) {
    if (mask == 0) {
        return;
    }
    int next = nxt[mask];
    int cur = mask ^ nxt[mask];
    cur = __builtin_ctz(cur);
    person.push_back(cur);
    retrive(nxt[mask]);
}

void solve() {
    cin >> n;
    v.assign(n, vector < int > (n, 0));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> v[i][j];
        }
    }
    dp.assign((1ll << n), -1);
    nxt.assign((1ll << n), 0);
    int mn = fun((1ll << n) - 1);
    retrive((1ll << n) - 1);
    cout << mn << endl;
    for (auto x: person) {
        cout << x + 1 << " ";
    }
    cout << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << " " << endl;
        solve();
    }
    return 0;
}

