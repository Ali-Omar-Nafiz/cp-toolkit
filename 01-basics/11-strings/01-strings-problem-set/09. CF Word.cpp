#include<stdio.h>
#include<ctype.h>
#include<string.h>
int main()
{
    char input[101];
    scanf("%s",input);
    int lowercount=0,uppercount=0,len=strlen(input);
    for(int i=0; input[i]!='\0'; i++)
    {
        if(islower(input[i]))lowercount++;
        else uppercount++;
    }
    if(uppercount>lowercount)
    {
        for (int i = 0; input[i] != '\0'; ++i) input[i] = (char)toupper((unsigned char)input[i]);
        printf("%s",input);
    }
    else
    {
        for (int i = 0; input[i] != '\0'; ++i) input[i] = (char)tolower((unsigned char)input[i]);
        printf("%s",input);
    }
    return 0;
}
