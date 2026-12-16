// Sum of Boxed Positions Pattern 2
// Problem 11: WAP that will take (n x n) integer inputs into a square matrix of
// Problem 11: dimension n (where n must be an odd number). Then calculate sum of the
// Problem 11: integers based on following position pattern (consider only the boxed
// Problem 11: position during the sum). Please see the input-output.

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int m, n, sum = 0,half;
    printf("Enter n:");
    scanf("%d",&n);
    if(n%2==0)
    {
        printf("Must be an odd input!");
        return 1;
    }
    half=n/2+1;
    int arr[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("arr[%d][%d]:", i, j);
            scanf("%d", &arr[i][j]);

            if (i%2!=0 || j%2!=0
            )
            {
                sum += arr[i][j];
            }
        }
    }
    printf("Sum=%d",sum);

    return 0;
}
