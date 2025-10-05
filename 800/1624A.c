#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>10000)
    return 0;
    long long int r[t];
    for(int i=0;i<t;i++)
    {
        r[i]=0;
        int n;
        scanf("%d",&n);
        if(n<1 || n>50)
        return 0;
        int a[n];
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[j]);
            if(a[j]<1 || a[j]>1000000000)
            return 0;
        }
        int min=a[0],max=0;
        for(int j=0;j<n;j++)
        {
            if(min>a[j])
            min=a[j];
            if(max<a[j])
            max=a[j];
        }
        r[i]=(long long int)max-min;
    }
    for(int i=0;i<t;i++)
    {
        printf("%lld\n",r[i]);
    }
    return 0;
}