#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>100)
    return 0;
    long long int a[t];
    for(int i=0;i<t;i++)
    {
        a[i]=0;
        int n;
        scanf("%d",&n);
        if(n<1 || n>100)
        return 0;
        long long int b[n];
        for(int j=0;j<n;j++)
        {
            scanf("%lld",&b[j]);
            if(b[j]<1 || b[j]>1000000000000)
            return 0;
        }
        int c=1;
        long long int max=0;
        while(c==1)
        {
            c=0;
            for(int j=0;j<n-1;j++)
            {
                if(b[j]>b[j+1])
                {
                    b[j]=b[j]+b[j+1];
                    b[j+1]=b[j]-b[j+1];
                    b[j]=b[j]-b[j+1];
                    c=1;
                }
            }
        }
        for(int j=0;j<n;j++)
        {
            if(max<(long long int)(b[j]*(n-j)))
            max=(long long int)(b[j]*(n-j));
        }
        a[i]=max;
    }
    for(int i=0;i<t;i++)
    {
        printf("%lld\n",a[i]);
    }
    return 0;
}