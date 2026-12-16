// Matrix Addition
// Problem 6: WAP that will take inputs of two m x n sized matrix into two 2D array,
// Problem 6: suppose A and B. Now do C = A + B. Finally display all the elements from
// Problem 6: matrix / 2D array C.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int m, n;
    printf("Enter m and n:");
    scanf("%d %d", &m, &n);
    int a[m][n], b[m][n], c[m][n];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("a[%d][%d]=", i, j);
            scanf("%d",&a[i][j]);
        }
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("b[%d][%d]=", i, j);
            scanf("%d",&b[i][j]);
        }
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}
