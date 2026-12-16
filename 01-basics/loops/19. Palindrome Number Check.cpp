// Palindrome Number Check
// Problem 18: WAP that will determine whether an integer is palindrome number or
// Problem 18: not.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,originN,rem,newStr=0;
    scanf("%d",&n);
    originN=n;
    while(n>0)
    {

        rem=n%10;
        newStr=(newStr*10)+rem;
        n=n/10;
    }
    if (newStr==originN)
    {
        printf("Palindrome");
    }
    else printf("No");

    return 0;
}
