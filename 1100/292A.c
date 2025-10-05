#include <stdio.h>
int main()
{
    int n;
    long long int t,max=0,sum=0,count=0;
    scanf("%d",&n);
    long long int a[n][2];
    t=a[0][0];
    for(int i=0;i<n;i++)
    {
        scanf("%lld %lld",&a[i][0],&a[i][1]);
        sum=sum+a[i][1];
        if(count>0)
        count=count-(a[i][0]-t);
        if(count<0)
        count=0;
        t=a[i][0];
        count=count+a[i][1];
        if(max<count)
        max=count;
    }
    printf("%lld %lld\n",(a[n-1][0]+count),max);
    return 0;
}