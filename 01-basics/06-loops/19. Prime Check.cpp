// Prime Check
// Problem 17: WAP that will determine whether a number is prime or not.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, originN;
    scanf("%d", &n);
    originN = n;
    if (n == 1)
        printf("Not prime");
    else
    {
        while (sqrt(n) > 0)
        {
            if (((originN % n) == 0) && (originN != n)&&(n!=1))
            {
                printf("Not prime");
                break;
            }
            else if (n == 1)
            {
                printf("Prime");
            }
            n--;
        }
    }

    return 0;
}
