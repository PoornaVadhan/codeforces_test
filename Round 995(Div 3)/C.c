#include <stdio.h>
#include <stdlib.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>10000)
    return 0;
    for(int i=0;i<t;i++)
    {
        int n,m,k;
        scanf("%d%d%d",&n,&m,&k);
        char *r=(char *)malloc(sizeof(char)*m);
        int a[m],b[k],q=((n)*(n+1)/2),s=0;
        for(int j=0;j<m;j++)
        {
            scanf("%d",&a[j]);
            r[j]='0';
            if(k==n)
            r[j]='1';
        }
        for(int j=0;j<k;j++)
        {
            scanf("%d",&b[j]);
            s+=b[j];
        }
        if(k<n-1 || k==n)
        {
            for(int j=0;j<m;j++)
            {
                printf("%c",r[j]);
            }
            printf("\n");
            continue;
        }
        else
        {
            for(int j=0;j<m;j++)
            {
                if(q-a[j]==s)
                r[j]='1';
            }
        }
        for(int j=0;j<m;j++)
        {
            printf("%c",r[j]);
        }
        printf("\n");
        free(a);
    }
    return 0;
}