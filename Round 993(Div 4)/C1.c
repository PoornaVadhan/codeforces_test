#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>10000)
    return 0;
    int r[t];
    for(int i=0;i<t;i++)
    {
        int m,a,b,c;
        scanf("%d%d%d%d",&m,&a,&b,&c);
        if(m<1 || m>100000000)
        return 0;
        if(a<1 || a>100000000)
        return 0;
        if(b<1 || b>100000000)
        return 0;
        if(c<1 || c>100000000)
        return 0;
        r[i]=0;
        if(a<=m)
        r[i]=r[i]+a;
        else if(a>m)
        r[i]=r[i]+m;
        if(b<=m)
        r[i]=r[i]+b;
        else if(b>m)
        r[i]=r[i]+m;
        if(r[i]<2*m)
        {
            if(c<=2*m-r[i])
            {
                r[i]=r[i]+c;
            }
            else
            r[i]=2*m;
        }
    }
    for(int i=0;i<t;i++)
    {
        printf("%d\n",r[i]);
    }
    return 0;
}