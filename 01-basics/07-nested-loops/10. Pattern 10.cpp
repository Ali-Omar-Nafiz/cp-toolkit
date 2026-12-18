// Pattern 10
// Sample output for input n = 5:
//   ____*
//   ___**
//   __***
//   _****
//   *****

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    printf("Enter the 'N':");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (j < (n - i + 1))
                printf("_");
            else
                printf("*");
        }

        printf("\n");
    }

    return 0;
}
