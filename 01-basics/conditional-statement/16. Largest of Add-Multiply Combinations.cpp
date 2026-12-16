// Largest of Add-Multiply Combinations

#include <bits/stdc++.h>
using namespace std;
int main()
{ int a,b,c,d,e,f;
    scanf("%d%d%d",&a,&b,&c);
    d=(a+b*c);e=(b+a*c);f=(c+a*b);
    if(d>e && d>f){printf("maximum value: %d",d);}
    else if(e>d && e>f){printf("maximum value: %d",e);}
    else {printf("maximum value: %d",f);}

    return 0;
}
