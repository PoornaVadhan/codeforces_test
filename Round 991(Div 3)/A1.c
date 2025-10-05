#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>1000)
    return 0;
    int a[t];
    for(int i=0;i<t;i++)
    {
        int n,m;
        int p,q=0,r=0;
        scanf("%d%d",&n,&m);
        if(n<1 || n>50)
        return 0;
        if(m<1 || m>500)
        return 0;
        char b[n][100];
        for(int j=0;j<n;j++)
        {
            scanf(" %s",b[j]);
        }
        for(int j=0;j<n;j++)
        {
            p=strlen(b[j]);
            if(r+p<=m)
            {
                r+=p;
                q++;
            }
            else
            break;
        }
        a[i]=q;
    }
    for(int i=0;i<t;i++)
    {
        printf("%d\n",a[i]);
    }
    return 0;
}