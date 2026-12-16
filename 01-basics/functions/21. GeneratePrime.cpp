// GeneratePrime
// Problem 19: Function “GeneratePrime()” to compute the prime numbers less than N,
// Problem 19: where N is an input integer. GeneratePrime() uses IsPrime() to check
// Problem 19: whether a number is prime or not.

#include <bits/stdc++.h>
using namespace std;
void isprime(int k);
void GeneratePrime(int l);
int main()
{
    int n;
    printf("Enter the Nth number:");
    scanf("%d",&n);
    GeneratePrime(n);

    return 0;
}
void isprime(int k)
{
    int count=0;
    for(int i=2; i<=sqrt(k); i++)
    {
        if(k%i ==0)
        {

            return;
        }

    }
    printf("%d ",k);
}
void GeneratePrime(int l)
{
    for(int i=2; i<=l; i++)
    {
        isprime(i);
    }
}
