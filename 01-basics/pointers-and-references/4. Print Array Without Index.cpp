// Print Array Without Index
// Problem 3: WAP that will print the elements of an array without using index.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
        printf("%d",arr[i]);
    }

    return 0;
}
