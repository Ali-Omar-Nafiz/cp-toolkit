// Sum of Even Indexed Elements
// Problem 5: WAP that will take n integer numbers into an array, and then sum up all
// Problem 5: the even indexed integers in that array.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    printf("Enter the 'N':");
    scanf("%d", &n);
    int array[n], ind = 0, sum = 0;
    ;
    printf("\nEnter the values:");

    while (ind < n)
    {
        printf("\narray[%d]=", ind);
        scanf("%d", &array[ind]);
        if (ind % 2 == 0)
        {
            sum += array[ind];
        }

        ind++;
    }
    printf("\nSum=%d", sum);

    return 0;
}
