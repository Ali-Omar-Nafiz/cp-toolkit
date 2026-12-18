// Swap Two Numbers by Reference
// Problem 13: Function to swap two numbers. (Restriction: Pass by reference) must be
// Problem 13: done by passing address(reference)

// Online C compiler to run C program online
#include <bits/stdc++.h>
using namespace std;
void swap(int* k,int* l);

int main() {
    int m,n;
    printf("Enter the numbers:");
    scanf("%d %d",&m,&n);
   swap(&m,&n);
    printf("Value in main: %d %d",m,n);

    return 0;
}
void swap(int* k,int* l)
{
 int temp;
 temp=*k;
 *k=*l;
 *l=temp;
 printf("Value in function: %d %d\n",*k,*l);

}
