// Alternating 1 0 Series
// Problem 3: Write a program (WAP) that will print following series upto Nth terms.
// Problem 3: 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, …….

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int count=1,n;
    printf("Enter the Nth term:\n");
    scanf("%d",&n);
    while(count<=n)
    {
        if(count%2==0)
        {
            printf("0");

        }
        else
        {
            printf("1");
        }
        count+=1;

    }

    return 0;
}
