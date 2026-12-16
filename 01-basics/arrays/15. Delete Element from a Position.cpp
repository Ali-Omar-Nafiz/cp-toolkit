// Delete Element from a Position
// Problem 13: WAP that will take n integer numbers as input in an array and then
// Problem 13: delete a number from a position specified by the user in the array.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    printf("Enter the 'N':");
    scanf("%d", &n);
    int array[n], ind = 0, position;
    while (ind < n)
    {
        printf("\narray[%d]=", ind);
        scanf("%d", &array[ind]);
        ind++;
    }
    printf("\nEnter the position:");
    scanf("%d", &position);
    n--;
    while (position <= n)
    {
        array[position] = array[position+1];
        position++;
    }
    ind = 0;
    while (ind < n)
    {
        printf("\narray[%d]=%d", ind, array[ind]);
        ind++;
    }

    return 0;
}
