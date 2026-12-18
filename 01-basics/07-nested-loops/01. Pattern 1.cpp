// Pattern 1
// Sample output for input n = 5:
//   12345
//   12345
//   12345
//   12345
//   12345

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int i = 1, j = 1, n;
    printf("Enter the 'N':");
    scanf("%d", &n);
    while (i <= n)
    {
        j=1;
        while (j <= n)
        {
            printf("%d", j);
            j++;
        }
        printf("\n");

        i++;
    }

    return 0;
}
