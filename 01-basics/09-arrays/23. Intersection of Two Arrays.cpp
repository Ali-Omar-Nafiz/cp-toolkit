// Intersection of Two Arrays
// Problem 19: WAP that will take n integers into array A and m positive integers
// Problem 19: into array B. Now find the intersection (set operation) of array A and
// Problem 19: B.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    printf("Enter the n:");
    scanf("%d", &n);
    int N[n];
    for (int i = 0; i < n; i++)
    {
        printf("N[%d]=", i);
        scanf("%d", &N[i]);
    }
    printf("Enter the m:");
    scanf("%d", &m);
    if (m % 2 != 0)
    {
        printf("\"Please enter a positive number!\"");
        return 1;
    }
    int M[m];
    for (int i = 0; i < m; i++)
    {
        printf("M[%d]=", i);
        scanf("%d", &M[i]);
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (N[i] == M[j])
                printf("%d ", M[j]);
        }
    }

    return 0;
}
