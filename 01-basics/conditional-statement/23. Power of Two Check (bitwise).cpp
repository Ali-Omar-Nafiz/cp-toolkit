// Power of Two Check (bitwise)

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int num;
    scanf("%d", &num);

    if (num > 0 && (num & (num - 1)) == 0)
    {
        printf("Yes\n");
    }
    else
    {
        printf("No\n");
    }
    return 0;
}
