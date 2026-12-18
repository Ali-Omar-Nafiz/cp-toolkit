// Add Two Numbers Using Pointers
// Problem 1: WAP that will add two numbers using pointers.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int *p,num1;
    int *q,num2;
    p=&num1;
    q=&num2;
    scanf("%d%d",&num1,&num2);
    printf("%d",(*p+*q));

    return 0;
}
