#include <bits/stdc++.h>
using namespace std;

/*
=====================================
scanf AND printf (C STYLE INPUT OUTPUT)
=====================================
Already fast without any setup, and the style used in the C lab programs of this
toolkit. Use either this style or cin/cout in a program, not both
(unless you keep the default synchronization).

Type            scanf            printf
int             %d               %d
long long       %lld             %lld
unsigned int    %u               %u
double          %lf              %f  (%lf is also accepted)
char            " %c"            %c       (the space before %c skips whitespace)
string (word)   %s               %s       (char array, stops at space)
whole line      " %[^\n]"        %s

Formatting:
    printf("%.3f", x)   3 digits after the decimal point
    printf("%5d", x)    right aligned in width 5
    printf("%-5d", x)   left aligned in width 5
    printf("%05d", x)   zero padded to width 5

scanf returns the number of items read, so it can be used to read until EOF:
    while (scanf("%d", &x) == 1) { ... }

Sample input:
7 123456789012 3.14159
Z
two words here
*/

int main() {
    int a;
    long long b;
    double c;
    scanf("%d %lld %lf", &a, &b, &c);
    printf("%d %lld %.3f\n", a, b, c);

    char ch;
    scanf(" %c", &ch);          // note the leading space
    printf("char = %c\n", ch);

    char line[100];
    scanf(" %[^\n]", line);     // read a full line with spaces
    printf("line = %s\n", line);

    printf("[%5d] [%-5d] [%05d]\n", a, a, a);
    return 0;
}
