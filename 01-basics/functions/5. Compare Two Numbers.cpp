// Compare Two Numbers
// Problem 5: Function that takes two numbers as input and determines if the first
// Problem 5: number is greater than, equal to or less than the second number.

#include <bits/stdc++.h>
using namespace std;
void comparer(int k, int l);

int main() {
    int m,n;
    printf("Enter the numbers n and m:");
    scanf("%d %d",&n,&m);
    comparer(n,m);

    return 0;
}
void comparer(int k, int l)
{
    k>l?printf("%d is grater than %d",k,l): k<l?printf("%d is grater than %d",l,k):printf("%d is equal to %d",l,k);
}
