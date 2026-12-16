// Print a 3x3 Matrix
// Problem 1: WAP that will take 9 integers into a 3 by 3 array (2D) and show them as
// Problem 1: traditional matrix view.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[3][3];
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("arr[%d][%d]=", i, j);
            scanf("%d",&arr[i][j]);
        }
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}
