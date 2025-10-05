#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>100)
    return 0;
    int b[t];
    for(int j=0;j<t;j++)
    {
        int n;
        b[j]=0;
        scanf("%d",&n);
        if(n<1 || n>100)
        return 0;
        int a[n+2];
        for(int i=1;i<n+1;i++)
        {
            scanf("%d",&a[i]);
        }
        a[0]=0;
        a[n+1]=1440;
        for(int i=0;i<n+1;i++)
        {
            if(a[i+1]-a[i]>=240)
            b[j]+=2;
            else if(a[i+1]-a[i]>=120)
            b[j]++;
        }
    }
    for(int i=0;i<t;i++)
    {
        if(b[i]>=2)
        printf("Yes\n");
        else
        printf("No\n");
    }
    return 0;
}