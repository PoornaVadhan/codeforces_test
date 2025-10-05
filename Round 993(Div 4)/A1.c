#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>99)
    return 0;
    int a[t];
    for(int i=0;i<t;i++)
    {
        int n;
        scanf("%d",&n);
        if(n<2 || n>100)
        return 0;
        a[i]=n-1;
    }
    for(int i=0;i<t;i++)
    {
        printf("%d\n",a[i]);
    }
    return 0;
}