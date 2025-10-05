#include <stdio.h>
int iseven(int n)
{
    if(n%2==0)
    return 1;
    else
    return 0;
}
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>10000)
    return 0;
    int r[t];
    for(int i=0;i<t;i++)
    {
        r[i]=0;
        long long int n;
        scanf("%lld",&n);
        if(n<2 || n>100000000000000)
        return 0;
        while(iseven(n))
        {
            n=n/2;
        }
        if(n>1)
        r[i]=1;
    }
    for(int i=0;i<t;i++)
    {
        if(r[i])
        printf("Yes\n");
        else
        printf("No\n");
    }
    return 0;
}