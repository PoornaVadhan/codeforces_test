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
        r[i]=0;
        int n;
        long long int x,y,s=0;
        scanf("%d%lld%lld",&n,&x,&y);
        if(n<3 || n>200000)
        return 0;
        int a[n];
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[j]);
            s+=(long long int)a[j];
        }
        for(int j=0;j<n;j++)
        {
            for(int k=j+1;k<n;k++)
            {
                if(s-(long long int)a[j]-(long long int)a[k]>=x && (long long int)s-(long long int)a[j]-(long long int)a[k]<=y)
                r[i]++;
            }
        }
    }
    for(int i=0;i<t;i++)
    {
        printf("%d\n",r[i]);
    }
    return 0;
}