#include <stdio.h>
int main()
{
    int n,a=0,at=0,b=0,bt=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        int t,x,y;
        scanf("%d%d%d",&t,&x,&y);
        if(t==1)
        {
            a=a+x;
            at+=10;
        }
        else if(t==2)
        {
            b=b+x;
            bt+=10;
        }
    }
    if(a>=at/2)
    printf("LIVE\n");
    else
    printf("DEAD\n");
    if(b>=bt/2)
    printf("LIVE\n");
    else
    printf("DEAD\n");
    return 0;
}