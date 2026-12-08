// Problem: https://www.geeksforgeeks.org/problems/travelling-salesman-problem2732/1

class Solution {
  public:
    int n;
    vector < vector < int > > dp;
    int fun(int prev, int mask, vector < vector < int > > &v) {
        if (mask == 0) {
            return v[prev][0];
        }
        if (dp[prev][mask] != -1) {
            return dp[prev][mask];
        }
        dp[prev][mask] = INT_MAX;
        for (int i = 0; i < n; i++) {
            if (i == prev) {
                continue;
            }
            if (mask & (1ll << i)) {
                dp[prev][mask] = min(dp[prev][mask], v[prev][i] + fun(i, mask ^ (1ll << i), v));
            }
        }
        return dp[prev][mask];
        
    }
    int tsp(vector<vector<int>>& cost) {
        n = cost.size();
        dp.assign(n, vector < int > (1ll << n, - 1));
        return fun(0, (1ll << n) - 2, cost);
    }
};
