#include<iostream>
using namespace std;

int main()
{
    int n = 3;
    int W = 3;
    int weight[] = {1, 2, 3};
    int value[]  = {10, 20, 30};

    int dp[n+1][W+1];

    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= W; j++){
            dp[i][j] = 0;
        }

    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= W; j++){
            if (weight[i-1] <= j){
                dp[i][j] = max(value[i-1] + dp[i-1][j - weight[i-1]], dp[i-1][j]);
            }
            else
            {
                dp[i][j] = dp[i-1][j];
            }
        }
    }

    cout << "Maximum value = " << dp[n][W] << endl;
    return 0;
}
