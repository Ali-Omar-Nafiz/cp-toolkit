// Symmetric Matrix Check
// Problem 13: WAP that will take (n x n) integer inputs into a square matrix of
// Problem 13: dimension n. Now determine whether the matrix is symmetric or not.
// Problem 13: Reference: http://en.wikipedia.org/wiki/Symmetric_matrix

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int m, n, s = 0;
    printf("Enter n:");
    scanf("%d",&n);
    int arr[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("arr[%d][%d]=", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (arr[i][j] != arr[j][i])
            {
                s++;
            }
        }
    }
    if (s == 0)
    {
        printf("Symmetric");
    }
    else
    {
        printf("Not Symmetric");
    }

    return 0;
}
