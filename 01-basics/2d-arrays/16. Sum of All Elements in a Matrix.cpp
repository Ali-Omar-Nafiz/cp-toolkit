// Sum of All Elements in a Matrix
// Problem 15: WAP that will take (m x n) integer inputs into a matrix of dimension m
// Problem 15: x n. Now just simply add all the integers in that matrix and show the
// Problem 15: result.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int m, n,sum=0;
    printf("Enter mand m and n:");
    scanf("%d %d",&m,&n);
    int arr[m][n];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("arr[%d][%d]=", i, j);
            scanf("%d", &arr[i][j]);
            sum+=arr[i][j];
        }
    }
    printf("Sum=%d",sum);

    return 0;
}
