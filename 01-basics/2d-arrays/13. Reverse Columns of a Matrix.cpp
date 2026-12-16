// Reverse Columns of a Matrix
// Problem 12: WAP that will take (m x n) integer inputs into a matrix of dimension m
// Problem 12: x n. Now reverse that matrix within itself and display it. Reversal
// Problem 12: means swap 1 st column with the nth column, swap 2nd column with the
// Problem 12: (n-1)th column and so on…

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int m,n;
    printf("Enter m and n:");
    scanf("%d %d",&m,&n);
    int arr[m][n],b[m][n];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("arr[%d][%d]=", i, j);
            scanf("%d",&arr[i][j]);
        }
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            b[i][j]=arr[i][n-1-j];
            printf("%-2d ",b[i][j]);

        }
        printf("\n");
    }

    return 0;
}
