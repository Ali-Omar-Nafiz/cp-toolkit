// Pattern 7
// Sample output for input n = 5:
//   *****
//   *****
//   *****
//   *****
//   *****

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int i, j, k, m, n;
    printf("Enter the 'N':");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
           printf("*");
        }
        printf("\n");
    }

    return 0;
}
