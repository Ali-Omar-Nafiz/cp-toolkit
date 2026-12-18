// Factorial
// Problem 13: Write a program (WAP) that will print the factorial (N!) of a given
// Problem 13: number N. Please see the sample input output.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m = 1;
    scanf("%d", &n);
    printf("%d! = ", n);

    while(n > 0)
    {
        printf("%d", n);
        if (n > 1)
        {
            printf(" X ");
        }
        m *= n;
        n--;
    }

    printf(" = %d\n", m);
    return 0;
}
