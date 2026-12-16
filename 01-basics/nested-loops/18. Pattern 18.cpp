// Pattern 18
// Sample output for input n = 5:
//   H   H
//   H   H
//   HHHHH
//   H   H
//   H   H

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,m,l=1;
    printf("Enter the 'N':");
    scanf("%d", &n);
    m=n/2 +1;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (j==1 || j==n || i==m)
                printf("H");

            else
                printf(" ");
        }
        if(i<m)l++;
        else l--;

        printf("\n");
    }

    return 0;
}
