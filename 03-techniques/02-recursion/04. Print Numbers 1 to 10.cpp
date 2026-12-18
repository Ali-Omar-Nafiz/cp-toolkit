// Print Numbers 1 to 10
// Problem 9: WAP that will display numbers 1 to 10 using recursion.

#include <bits/stdc++.h>
using namespace std;
void printer(int a);
int main()
{
    int i=1;
    printer(i);
    return 0;
}
void printer(int a)
{
    if(a>10)return;
    printf("%d ",a);
    a++;
    printer(a);
}
