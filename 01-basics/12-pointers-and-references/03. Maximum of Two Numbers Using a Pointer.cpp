// Maximum of Two Numbers Using a Pointer
// Problem 2: WAP that will find the maximum number between two numbers using a
// Problem 2: pointer.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int *p,num1;
    int *q,num2;
    p=&num1;
    q=&num2;
    scanf("%d%d",&num1,&num2);
    int max=(*p>*q)?*p:*q;
    printf("%d",max);

    return 0;
}
