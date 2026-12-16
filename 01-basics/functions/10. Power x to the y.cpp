// Power x to the y
// Problem 10: Function to take two positive numbers x and y as input and calculate x
// Problem 10: to the power y.

// Online C compiler to run C program online
#include <bits/stdc++.h>
using namespace std;
void power(int k,int l);

int main() {
    int m,n;
    printf("Enter the base and power:");
    scanf("%d %d",&m,&n);
   power(m,n);

    return 0;
}
void power(int k,int l)
{
  int mult=1;

   for(int i=1;i<=l;i++)
   {

       mult*=k;
   }
   printf("%d",mult);

}
