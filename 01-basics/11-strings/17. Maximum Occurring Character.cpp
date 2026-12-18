// Maximum Occurring Character
// Problem 14: Write a program in C to find the maximum occurring character in a
// Problem 14: string.

#include <bits/stdc++.h>
using namespace std;

static char *strlwr(char *s) { for (char *p = s; *p; p++) *p = tolower((unsigned char)*p); return s; }
static char *strupr(char *s) { for (char *p = s; *p; p++) *p = toupper((unsigned char)*p); return s; }
int main()
{
    char str[1000];
    scanf("%[^\n]s",str);
    strlwr(str);
    int counter[26]= {0};
    for(int i=0; str[i]!='\0'; i++)
    {
        if(isalpha(str[i]))
        {
            counter[str[i]-'a']++;
        }
    }

    int max=counter[0],index=0;
    for(int i=0; i<26; i++)
    {
        for(int j=0; j<26; j++)
        {
            if(counter[j]>max)
            {
                max=counter[j];
                index=j;
            }
        }
    }

    printf("%c (or %c)", toupper(index + 'a'), index + 'a');

    return 0;
}
