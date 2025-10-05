#include <stdio.h>
#include <math.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int k,x;
        scanf("%d%d",&k,&x);
        printf("%d\n",x*((int)pow(2,k)));
    }
    return 0;
}