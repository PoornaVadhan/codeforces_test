#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>55)
    return 0;
    int a[t],b[t];
    for(int i=0;i<t;i++)
    {
        scanf("%d%d",&a[i],&b[i]);
        if(a[i]<1 || a[i]>10 || b[i]<1 || b[i]>10)
        return 0;
    }
    for(int i=0;i<t;i++)
    {
        printf("%d\n",b[i]-a[i]);
    }
    return 0;
}