#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>1000)
    return 0;
    int r[t];
    for(int i=0;i<t;i++)
    {
        r[i]=0;
        int n;
        scanf("%d",&n);
        if(n<1 || n>100)
        return 0;
        int a[n],b[n+1];
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[j]);
        }
        for(int j=0;j<n;j++)
        {
            scanf("%d",&b[j]);
        }
        b[n]=0;
        for(int j=0;j<n;j++)
        {
            if(a[j]>b[j+1])
            {
                r[i]=r[i]+a[j]-b[j+1];
            }
        }
    }
    for(int i=0;i<t;i++)
    {
        printf("%d\n",r[i]);
    }
    return 0;
}