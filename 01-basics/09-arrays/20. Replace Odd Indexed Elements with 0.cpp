// Replace Odd Indexed Elements with 0
// Problem 16: WAP that will take n positive integers into an array A. Now find all
// Problem 16: the integers that have an odd index and replace them by 0 in array A.
// Problem 16: Finally show all elements of array A.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    printf("Enter the 'N':");
    scanf(" %d", &n);
    int array[n], ind = 0;
    while (ind < n)
    {
        printf("\narray[%d]=", ind);
        scanf(" %d", &array[ind]);
        ind++;
    }
    ind = 0;
    while (ind < n)
    {
        if (ind % 2 != 0)
        {
            array[ind] = 0;
        }
        ind++;
    }
    ind = 0;
    while (ind < n)
    {
        printf("\narray[%d]=%d", ind, array[ind]);
        ind++;
    }

    return 0;
}
