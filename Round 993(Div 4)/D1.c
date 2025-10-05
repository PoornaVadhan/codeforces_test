#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>10000)
    return 0;
    for(int i=0;i<t;i++)
    {
        int n;
        scanf("%d",&n);
        if(n<1 || n>200000)
        return 0;
        int a[n];
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[j]);
            if(a[j]<1 || a[j]>n)
            return 0;
        }
        
    }
    return 0;
}