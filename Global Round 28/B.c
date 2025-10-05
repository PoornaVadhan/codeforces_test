#include <stdio.h>
int check(int n,long long int a[n])
{
    for(int i=0;i<n;i++)
    {
        if(a[i]!=1)
        return 1;
    }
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
        int n;
        r[i]=0;
        scanf("%d",&n);
        if(n<1 || n>200000)
        return 0;
        long long int a[n],b[n];
        for(int j=0;j<n;j++)
        {
            scanf("%lld",&a[j]);
            if(a[j]<1 || a[j]>1000000000000000000)
            return 0;
        }
        for(int j=0;j<n;j++)
        {
            scanf("%lld",&b[j]);
            if(b[j]<2 || b[j]>1000000000000000000)
            return 0;
        }
        for(int j=0;j<n;j++)
        {
            printf("%lld\t",a[j]);
        }
        printf("\n");
        while(check(n,a))
        {
            int k=0,s=0;
            for(int j=0;j<n;j++)
            {
                if(a[j]!=1)
                {
                    s=s+a[j];
                    k++;
                }
            }
            for(int j=0;j<n;j++)
            {
                if(a[j]>=(s/k))
                {
                    if(a[j]%(s/k)!=0)
                    a[j]=(a[j]/(int)(s/k))+1;
                    else
                    a[j]=(a[j]/(s/k));
                }
            }
            for(int j=0;j<n;j++)
            {
                printf("%lld\t",a[j]);
            }
            printf("\n");
            r[i]++;
        }
    }
    for(int i=0;i<t;i++)
    {
        printf("%d\n",r[i]);
    }
    return 0;
}