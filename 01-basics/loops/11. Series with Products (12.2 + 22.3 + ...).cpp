// Series with Products (12.2 + 22.3 + ...)
// Problem 11: Calculate the result for the first N terms of the series 1^2.2 + 2^2.3
// Problem 11: + 3^2.4 + 4^2.5 + ... (dot means multiplication).

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, i = 1, t, sum = 0;
    scanf("%d", &n);
    while (i <= n)
    {
        t = (i * i) * (i + 1);
        sum = sum + t;
        i++;
    }
    printf("%d", sum);

    return 0;
}
