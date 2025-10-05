#include <stdio.h>
int main()
{
    long long int n;
    scanf("%lld",&n);
    long long int x,y;
    scanf("%lld%lld",&x,&y);
    long long int w=0,b=0;
    if(x<y)
    {
        w+=x-1;
        w+=y-x;
    }
    else
    {
        w+=y-1;
        w+=x-y;
    }
    x=(n+1-x);
    y=(n+1-y);
    if(x<y)
    {
        b+=x-1;
        b+=y-x;
    }
    else
    {
        b+=y-1;
        b+=x-y;
    }
    if(w<=b)
    printf("White\n");
    else
    printf("Black\n");
    return 0;
}