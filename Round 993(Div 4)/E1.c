#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>10000)
    return 0;
    int a[t];
    for(int i=0;i<t;i++)
    {
        a[i]=0;
        long long int k,l1,l2,r1,r2;
        scanf("%lld%lld%lld%lld%lld",&k,&l1,&r1,&l2,&r2);
        if(k<2 || k>1000000000)
        return 0;
        if(l1<1 || l1>1000000000)
        return 0;
        if(r1<l1 || r1>1000000000)
        return 0;
        if(l2<1 || l2>1000000000)
        return 0;
        if(r2<l1 || r2>1000000000)
        return 0;
        for(long long int x=l1;x<=r1;x++)
        {
            long long int p=1;
            while(x*p<l2)
            p=p*k;
            while(x*p<=r2)
            {
                a[i]++;
                p=p*k;
            }
        }
    }
    for(int i=0;i<t;i++)
    {
        printf("%d\n",a[i]);
    }
    return 0;
}