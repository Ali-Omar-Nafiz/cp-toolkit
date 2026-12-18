// Sum of 1 + 12 + 123 + ... Series
// Problem 20: Write a program that takes an integer number n as input and find out
// Problem 20: the sum of the following series up to n terms. 1 + 12 + 123 + 1234 +
// Problem 20: …….

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int i = 1, n,sum = 0, newStr = 0;
    scanf("%d", &n);

    while (i <= n)
    {
        newStr = newStr * 10 + i;
        sum = sum + newStr;
        i++;
    }

    printf("%d", sum);

    return 0;
}
