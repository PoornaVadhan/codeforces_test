#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>10000)
    return 0;
    int r[t];
    for(int i=0;i<t;i++)
    {
        r[i]=1;
        long long int n;
        scanf("%lld",&n);
        if(n<1 || n>1000000000000000000)
        return 0;
        if(n<=3)
        {
            r[i]=1;
            continue;
        }
        while(n>3)
        {
            r[i]*=2;
            n=n/4;
        }
    }
    for(int i=0;i<t;i++)
    {
        printf("%d\n",r[i]);
    }
    return 0;
}