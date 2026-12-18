// Sum of Digits in a String
// Problem 11: Write a program in C to add the digits in a string. calculate the
// Problem 11: addition of digits

#include <bits/stdc++.h>
using namespace std;
int main()
{
    char str[1000];
    //fgets(str,sizeof(str),stdin);
    scanf("%[^\n]s", str);
    int sum=0;
    for(int i=0; str[i]!='\0'; i++)
    {
        if( isdigit( str[i]) )
        {
            sum+=(str[i]-'0');
        }
    }
        printf("%d",sum);
        return 0;
    }
