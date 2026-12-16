// Number Guessing with N Tries
// Problem 6: Write a program (WAP) for the described scenario: Player-1 picks a
// Problem 6: number X and Player-2 has to guess that number within N tries. For each
// Problem 6: wrong guess by Player-2, the program prints “Wrong, N-1 Choice(s) Left!”
// Problem 6: If Player-2 at any time successfully guesses the number, the program
// Problem 6: prints “Right, Player-2 wins!” and

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int pick, n, guess;
    printf("Player 1 please pick a number: ");
    scanf("%d", &pick);
    printf("\nEnter the number of trials: ");
    scanf("%d", &n);
    while (n > 0)
    {
        printf("\nPlayer 2 guess the number: ");
        scanf("%d", &guess);
        if (guess == pick)
        {
            printf("\nPlayer 2 wins!");
            break;
        }
        else
        {
            if (n == 1)
            {
                printf("\nPlayer 1 wins!");
            }
            else
            {
                printf("\nWrong! %d chances left: ", n - 1);
            }
        }

        n--;
    }

    return 0;
}
