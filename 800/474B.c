#include <stdio.h>
int main()
{
    int n,s=0;
    scanf("%d",&n);
    if(n<1 || n>100000)
    return 0;
    int a[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        if(a[i]<1 || a[i]>1000)
        return 0;
        s=s+a[i];
    }
    int m;
    scanf("%d",&m);
    if(m<1 || m>100000)
    return 0;
    int q[m];
    for(int i=0;i<m;i++)
    {
        scanf("%d",&q[i]);
    }
    for(int i=0;i<m;i++)
    {
        s=0;
        for(int j=0;j<n;j++)
        {
            s=s+a[j];
            if(s>=q[i])
            {
                printf("%d\n",j+1);
                break;
            }
        }
    }
    return 0;
}