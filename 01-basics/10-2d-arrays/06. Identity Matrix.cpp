// Identity Matrix
// Problem 5: WAP that will take the size of an identity matrix from the user and
// Problem 5: generate the identity matrix into a 2D array. Finally display it.
// Problem 5: Reference:http://en.wikipedia.org/wiki/Identity_matrix

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    printf("Enter the size:");
    scanf("%d",&n);

    int arr[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i==j)
            {
                arr[i][j]=1;
            }
            else
            {
                arr[i][j]=0;
            }
        }

    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
           printf("%d ",arr[i][j]);
        }
        printf("\n");

    }

    return 0;
}
