// Count Vowels
// Problem 3: Write a program in C to count how many vowels are there in a string.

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
        if(str[i]=='A' ||
                str[i]=='E' ||
                str[i]=='I' ||
                str[i]=='O' ||
                str[i]=='U' ||
                str[i]=='a' ||
                str[i]=='e' ||
                str[i]=='i' ||
                str[i]=='o' ||
                str[i]=='u')count++;
    }

    printf("%d",count);

    return 0;
}
