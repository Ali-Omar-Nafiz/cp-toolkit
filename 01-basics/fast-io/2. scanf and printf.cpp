#include <bits/stdc++.h>
using namespace std;

/*
scanf / printf
--------------
C-style input output. It is fast without any extra setup, so many people use it
instead of the cin tricks. Do NOT mix it with cin/cout after
sync_with_stdio(false).

Format specifiers
    int          %d
    long long    %lld
    unsigned     %u          (unsigned long long: %llu)
    double       %lf  in scanf,   %f or %lf in printf
    char         %c          (scanf(" %c", &c) - the space skips whitespace)
    C string     %s          (char s[100]; scanf("%s", s);  no & for arrays)

Print a double with fixed decimals:  printf("%.6f\n", x);

scanf returns how many items it read, or EOF (-1) at the end of the input.

Sample input:
3
10 20 30
2.5

Sample output:
Sum = 60
Half = 1.250000
*/

int main() {
    int n;
    scanf("%d", &n);
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        long long x;
        scanf("%lld", &x);
        sum += x;
    }
    double d;
    scanf("%lf", &d);

    printf("Sum = %lld\n", sum);
    printf("Half = %.6f\n", d / 2);
    return 0;
}
