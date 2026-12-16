// Length of a String
// Problem 1: Write a program in C to find the length of a string without using any
// Problem 1: library function.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    char str[1000];
    //fgets(str,sizeof(str),stdin);
    scanf("%[^\n]s", str);
    int count=0;
    for(int i=0; str[i]!='\0'; i++)
    {
        if(str[i]!='"')count++;
    }

    printf("%d",count);

    return 0;
}
