// Replace Duplicates with -1 in a Matrix
// Problem 14: WAP that will take (m x n) positive integer inputs into a matrix of
// Problem 14: dimension m x n. Now replace all the duplicate integers by -1 in that
// Problem 14: matrix. Finally display it.

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int m,n,k,l;
    scanf("%d %d",&m,&n);
    int arr[m][n];
    for(int i=0; i<m; i++)
    {

        for(int j=0; j<n; j++)
        {
            scanf("%d",&arr[i][j]);

        }
    }

    for(int i=0; i<m; i++)
    {

        for(int j=0; j<n; j++)
        {

            for(k=0; k<m; k++)
            {

                for(l=0; l<n; l++)
                {
                    if((i!=k || j!=l)&& arr[i][j]!=-1 && arr[i][j]==arr[k][l])
                    {
                        arr[k][l]=-1;
                    }
                }

            }
        }
    }
    for(int i=0; i<m; i++)
    {

        for(int j=0; j<n; j++)
        {
            printf("%d ",arr[i][j]);

        }
        printf("\n");
    }

    return 0;
}
