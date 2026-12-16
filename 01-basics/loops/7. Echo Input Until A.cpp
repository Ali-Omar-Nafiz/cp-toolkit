// Echo Input Until A
// Problem 7: Write a program (WAP) that will run and show keyboard inputs until the
// Problem 7: user types an ’A’ at the keyboard.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n = 1;
    char input;
    while (n > 0)
    {
        scanf(" %c", &input);
        if (input == 'A')
        {
            break;
        }
        else
        {
            printf("Input %d: %c\n", n, input);
        }
        n++;
    }

    return 0;
}
