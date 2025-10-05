#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
        int n,k;
        scanf("%d%d",&n,&k);
        int a[n],b[n+1],c[n];
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[j]);
            if(a[j]<n)
            {
                c[a[j]-1]=j;
            }
            
        }
    }
    return 0;
}