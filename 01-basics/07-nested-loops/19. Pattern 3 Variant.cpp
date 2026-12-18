// Pattern 3 Variant
// Sample output for input n = 5:
//   1
//   23
//   345
//   4567
//   56789

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int i, j, k, m, n;
    printf("Enter the 'N':");
    scanf("%d", &n);
    for (i = 1, k = 1; i <= n; k++, i++)
    {
        for (j = (n - k), m = i; j < n; m++, j++)
        {
            printf("%d", m);
        }
        printf("\n");
    }

    return 0;
}
