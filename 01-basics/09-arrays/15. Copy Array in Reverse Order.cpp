// Copy Array in Reverse Order
// Problem 11: WAP that will take n integers into an array A, and then copy all
// Problem 11: numbers in reverse order from array A to another array B. Finally show
// Problem 11: all elements of both array A and B.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    printf("Enter the 'N':");
    scanf("%d", &n);
    int A[n], B[n], ind = 0, i = 1;
    ;
    printf("\nEnter the values of A:");

    while (ind < n)
    {
        printf("\nA[%d]=", ind);
        scanf("%d", &A[ind]);
        ind++;
    }

    ind = 0;

    while (ind < n)
    {

        B[ind] = A[n - i];

        ind++;
        i++;
    }
    ind = 0;
    printf("\nArray A:");
    while (ind < n)
    {
        printf("%d", A[ind]);

        ind++;
    }
    ind=0;
    printf("\nArray B:");
    while (ind < n)
    {
        printf("%d", B[ind]);

        ind++;
    }

    return 0;
}
