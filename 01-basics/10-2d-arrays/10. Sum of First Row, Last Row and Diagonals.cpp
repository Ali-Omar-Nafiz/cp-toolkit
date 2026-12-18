// Sum of First Row, Last Row and Diagonals
// Problem 9: WAP that will take (n x n) integer inputs into a square matrix of
// Problem 9: dimension n (where n must be an odd number). Then calculate sum of the
// Problem 9: integers at first row, last row and two diagonals without overlap.
// Problem 9: Please see the sample input-output.

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int m, n, sum = 0;
    printf("Enter n:");
    scanf("%d",&n);
    if(n%2!=0)
    {
        printf("Must be an odd input!");
        return 1;
    }
    int arr[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("arr[%d][%d]:", i, j);
            scanf("%d", &arr[i][j]);

            if (i == 1 || i == n-1 || j==n-i-1 || i == j)
            {
                sum += arr[i][j];
            }
        }
    }
    printf("Sum=%d",sum);

    return 0;
}
