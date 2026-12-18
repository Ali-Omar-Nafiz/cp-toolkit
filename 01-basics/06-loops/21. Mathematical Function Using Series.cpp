// Mathematical Function Using Series
// Problem 19: WAP that will calculate following mathematical function for the input
// Problem 19: of x. Use only the series to solve the problem.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int x;
    float sinx;
    scanf("%d",&x);
    sinx=x-(pow(x,3)/(3*2*1))+(pow(x,5)/(5*4*3*2*1))-(pow(x,7)/(7*6*5*4*3*2*1));
    printf("%f",sinx);

    return 0;
}
