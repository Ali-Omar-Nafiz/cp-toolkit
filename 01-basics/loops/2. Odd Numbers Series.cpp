// Odd Numbers Series
// Problem 2: Write a program (WAP) that will print following series upto Nth terms.
// Problem 2: 1, 3, 5, 7, 9, 11, 13, 15, 17, 19, 21, 23, 25, 27, 29, 31 …….

#include <bits/stdc++.h>
using namespace std;
int main()
    {
        int count=1,n;
        printf("Nth term=\n");
        scanf("%d",&n);
        while(count<(n*2))
        {
            printf("%d",count);
            count+=2;
        }

        return 0;
    }
