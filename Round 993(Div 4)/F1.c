*#include <stdio.h>
int main()
{
    int n,m,q;
    scanf("%d%d%d",&n,&m,&q);
    if(n<1 || n>200000)
    return 0;
    if(m<1 || m>200000)
    return 0;
    if(q<1 || q>50000)
    return 0;
    int p[n][m];
    int a[n],b[m];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        if(a[i]<-n || a[i]>n)
        return 0;
    }
    for(int i=0;i<m;i++)
    {
        scanf("%d",&b[i]);
        if(b[i]<-m || b[i]>m)
        return 0;
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            p[i][j]=a[i]*b[j];
        }
    }
    int h[q];
    for(int t=0;t<q;t++)
    {
        h[t]=0;
        int k;
        scanf("%d",&k);
        if(k<-200000 || k>200000)
        return 0;
        int sum=0;
        for(int r=0;r<n;r++)
        {
            for(int c=0;c<m;c++)
            {
                for(int i=0;i<n;i++)
                {
                    for(int j=0;j<m;j++)
                    {
                        if(i!=r && j!=c)
                        sum+=p[i][j];
                    }
                }
            }
        }
        if(sum==k)
        h[t]=1;
    }
    for(int i=0;i<q;i++)
    {
        if(h[i]==1)
        printf("Yes\n");
        else
        printf("No\n");
    }
    return 0;
}