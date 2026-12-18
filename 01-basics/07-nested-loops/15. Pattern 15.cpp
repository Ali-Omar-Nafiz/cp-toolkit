// Pattern 15
// Sample output for input n = 5:
//   ZZZZZ
//      Z
//     Z
//    Z
//   ZZZZZ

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
            if (i == 1 || i == n || i + j == (n + 1))
                printf("Z");
            else
                printf(" ");
        }

        printf("\n");
    }

    return 0;
}
