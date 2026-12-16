// Replace Multiples of 3 with -1
// Problem 15: WAP that will take n positive integers into an array A. Now find all
// Problem 15: the integers that are divisible by 3 and replace them by -1 in array
// Problem 15: A. Finally show all elements of array A.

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
        if (array[ind] % 3 == 0)
        {
            array[ind] = -1;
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
