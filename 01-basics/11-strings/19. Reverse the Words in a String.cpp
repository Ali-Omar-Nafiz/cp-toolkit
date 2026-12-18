// Reverse the Words in a String
// Problem 15: Write a program in C to reverse the words in a string.

#include <bits/stdc++.h>
using namespace std;

int main()
{
    char str[1000], newStr[1000];
    scanf(" %[^\n]", str);

    int len = strlen(str);
    int end = len - 1;
    int new_index = 0;

    for (int i = len - 1; i >= 0; i--)
    {
        if (str[i] == ' ' || i == 0)
        {
            int start = (i == 0) ? 0 : i + 1;
            for (int j = start; j <= end; j++)
            {
                newStr[new_index++] = str[j];
            }
            if (i != 0)
            {
                newStr[new_index++] = ' ';
            }
            end = i - 1;
        }
    }

    newStr[new_index] = '\0';
    printf("%s\n", newStr);

    return 0;
}
