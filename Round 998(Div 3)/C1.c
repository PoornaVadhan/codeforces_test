#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
        int n,k;
        scanf("%d%d",&n,&k);
        int a[n];
        int count[n],b[n];
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[j]);
            count[j]=0;
            b[j]=0;
        }
        for(int j=0;j<n;j++)
        {
            count[a[j]-1]++;
            if((k-a[j])<1 || (k-a[j])>n)
            b[j]=0;
            else
            {
                for(int z=0;z<n;z++)
                {
                    if(a[z]==(k-a[j]))
                    b[j]++;
                }
            }
        }
    }
    return 0;
}