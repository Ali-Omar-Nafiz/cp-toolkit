// Print Array in Reverse Order
// Problem 1: WAP that will take n integer numbers into an array, and then print all
// Problem 1: the integers into reverse order (from the last valid index to index 0).

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    printf("Enter the 'N':");
    scanf("%d", &n);
    int array[n], ind = 0;
    ;
    printf("\nEnter the values:");

    while (ind < n)
    {
        printf("\narray[%d]=", ind);
        scanf("%d", &array[ind]);
        ind++;
    }

    ind = (n - 1);
    printf("\nPrint the reverse array values:");
    while (ind >= 0)
    {
        printf("\narray[%d]=%d", ind, array[ind]);
        ind--;
    }

    return 0;
}
