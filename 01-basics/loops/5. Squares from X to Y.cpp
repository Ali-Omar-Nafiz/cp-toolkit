// Squares from X to Y
// Problem 5: Write a program (WAP) that will take two numbers X and Y as inputs. Then
// Problem 5: it will print the square of X and increment (if X<Y) or decrement (if
// Problem 5: X>Y) X by 1, until X reaches Y. If and when X is equal to Y, the program
// Problem 5: prints “Reached!”

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int x, y, sq;
    printf("Enter "
           "X"
           " and "
           "Y"
           ": ");
    scanf("%d %d", &x, &y);
    if (x > y)
    {
        while (x > y)
        {
            sq = pow(x, 2);
            printf("%d, ", sq);
            x--;
        }
        printf("Reached!");
    }
    else if (x < y)
    {
        while (x < y)
        {
            sq = pow(x, 2);
            printf("%d, ", sq);
            x++;
        }
        printf("Reached!");
    }
    else
    {
        printf("Reached!");
    }

    return 0;
}
