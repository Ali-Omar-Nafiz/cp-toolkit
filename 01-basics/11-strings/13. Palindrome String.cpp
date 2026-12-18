// Palindrome String
// Problem 10: Write a program in C to check whether a string is a palindrome or not.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    char str[1000],newStr[1000];
    //fgets(str,sizeof(str),stdin);
    scanf("%[^\n]s", str);
    int count=0,k=0;
    for(int i=0; str[i]!='\0'; i++)
    {
        count++;
    }
    for(int i=(count-1); i>=0; i--,k++)
    {
        newStr[k]=str[i];
    }
    newStr[k]='\0';
    if(strcmp(str,newStr)==0)printf("Palindrome");           //returns 0 if they are identical
    else printf("Not palindrome");

    return 0;
}
