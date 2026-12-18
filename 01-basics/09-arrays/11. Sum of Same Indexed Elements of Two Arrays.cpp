// Sum of Same Indexed Elements of Two Arrays
// Problem 6: Wap that will take n integer numbers in an array, n different integer
// Problem 6: numbers in a second array and put the sum of the same indexed numbers
// Problem 6: from the two arrays in a third array.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    printf("Enter the 'N':");
    scanf("%d", &n);
    int a1[n], a2[n], sum[n], ind = 0;
    printf("\nEnter the values of 1st array:");
    while (ind < n)
    {
        printf("\na1[%d]=", ind);
        scanf("%d", &a1[ind]);
        ind++;
    }
    ind = 0;
    printf("\nEnter the values of 2nd array:");
    while (ind < n)
    {
        printf("\na2[%d]=", ind);
        scanf("%d", &a2[ind]);
        ind++;
    }
    ind = 0;
    while (ind < n)
    {
        sum[ind] = a1[ind] + a2[ind];
        printf("\nsum[%d]=%d", ind, sum[ind]);

        ind++;
    }

    return 0;
}
