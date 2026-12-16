// Print Array in Reverse Index Order
// Problem 8: WAP that will print the elements of an array in reverse indexed order.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n],arr2[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
        arr2[i]=arr[i];
    }
    for(int i=0,j=n-1; i<n; i++,j--)
    {
        arr[i]=arr2[j];
    }
    for(int i=0; i<n; i++)
    {
        printf("%d ",arr[i]);
    }

    return 0;
}
