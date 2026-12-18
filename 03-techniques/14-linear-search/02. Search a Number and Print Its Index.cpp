// Search a Number and Print Its Index
// Problem 10: WAP that will take n integers into an array, and then search a number
// Problem 10: into that array. If found then print its index. If not found then
// Problem 10: print “NOT FOUND”.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    printf("Enter the 'n':");
    scanf("%d", &n);
    int array[n], ind = 0, search,sumind=0;
    while (ind < n)
    {
        printf("\narray[%d]=", ind);
        scanf("%d", &array[ind]);
        ind++;
    }
    printf("\nSearch=");
    scanf("%d", &search);
    ind = 0;
    printf("\nFOUND at index position:");
    while (ind < n)
    {
        if (array[ind] == search)
        {
            printf("%d", ind);
            sumind+=ind;
        }
        ind++;
    }
    if(sumind<1)printf("None\nNot found");

    return 0;
}
