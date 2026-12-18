// Series 1 2 3 up to N
// Problem 1: Write a program (WAP) that will print following series upto Nth terms.
// Problem 1: 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, …….

#include <bits/stdc++.h>
using namespace std;
int main()
    {
        int count=1,n;
        printf("Nth term=\n");
        scanf("%d",&n);
        while(count<=n)
        {
            printf("%d",count);
            count++;
        }

        return 0;
    }
