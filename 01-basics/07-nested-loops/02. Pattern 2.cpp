// Pattern 2
// Sample output for input n = 5:
//   12345
//   23456
//   34567
//   45678
//   56789

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int i = 1, j = 1, k = 1, n, m;
    printf("Enter the 'N':");
    scanf("%d", &n);
    m = n;
    while (i <= n)
    {

        j = i;
        while (j <= n)
        {
            printf("%d", j);
            j++;
        }
        printf("\n");

        i++;
        n++;
        if (n == 2 * m)
            break;
    }

    return 0;
}
