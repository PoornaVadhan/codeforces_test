#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int a=0;a<t;a++)
    {
        int n,m,l,r;
        scanf("%d%d%d%d",&n,&m,&l,&r);
        int x=0,y=0;
        if(m<=r)
        y=y+m;
        else
        {
            y=y+r;
            m=m-r;
            x=x-m;
        }
        printf("%d %d\n",x,y);
    }
    return 0;
}