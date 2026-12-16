// Fibonacci Series up to N Terms
// Problem 12: Write a program (WAP) that will print Fibonacci series upto Nth terms.
// Problem 12: 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89, …….

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, i = 3, first = 1, second = 1, next;
    scanf("%d", &n);
    if ((n == 1))
    {
        printf("%d", first);
    }
    else if (n == 2)
    {
        printf("%d, %d, ", first, second);
    }
    else
    {
        printf("%d, %d", first, second);
    }

    while (i <= n)
    {

        next = first + second;
        printf(", %d", next);
        first = second;
        second = next;

        i++;
    }

    return 0;
}
