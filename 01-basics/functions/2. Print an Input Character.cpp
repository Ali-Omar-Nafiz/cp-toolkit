// Print an Input Character
// Problem 2: Function to print an input character value.

#include <bits/stdc++.h>
using namespace std;
void valuetransfer(char k);
int main()
{
char n;
scanf("%c",&n);
valuetransfer(n);

    return 0;
}
void valuetransfer(char k)
{
    printf("Value received from main:%c",k);
}
