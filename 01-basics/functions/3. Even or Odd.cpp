// Even or Odd
// Problem 3: Function to determine if a number is even or odd.

#include <bits/stdc++.h>
using namespace std;
int evenchecker(int k);
int main()
{
    int n;
    printf("Enter the number:");
    scanf("%d", &n);
    (evenchecker(n) == 1) ? printf("Even") : printf("Odd");

    return 0;
}
int evenchecker(int k)
{
    return k % 2 == 0 ? 1 : 0;
}
