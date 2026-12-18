// Sum of Alternating Sign Series
// Problem 10: Write a program (WAP) that will give the sum of first Nth terms for
// Problem 10: the following series. 1, -2, 3, -4, 5, -6, 7, -8, 9, -10, 11, -12, 13,
// Problem 10: -14, …….

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int i = 1, n, sum = 0, t;
    printf("Term number (N)= ");
    scanf("%d", &n);
    while (i <= n)
    {
        if (i % 2 == 0)
        {
            t = (-1) * i;
        }
        else
        {
            t = i;
        }
        sum = sum + t;
        i++;
    }
    printf("%d", sum);
    return 0;
}
