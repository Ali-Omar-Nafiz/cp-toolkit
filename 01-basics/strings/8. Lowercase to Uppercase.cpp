// Lowercase to Uppercase
// Problem 6: Write a program in C to convert lowercase string to uppercase.

#include <bits/stdc++.h>
using namespace std;

static char *strlwr(char *s) { for (char *p = s; *p; p++) *p = tolower((unsigned char)*p); return s; }
static char *strupr(char *s) { for (char *p = s; *p; p++) *p = toupper((unsigned char)*p); return s; }
int main()
{
    char str[1000];
    //fgets(str,sizeof(str),stdin);
    scanf("%[^\n]s", str);
    printf("%s",strupr(str));
    return 0;
}
