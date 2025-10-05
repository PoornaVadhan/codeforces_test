#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    if(n<1 || n>100000)
    return 0;
    int a,b,mp=2*(n+1),p;
    for(a=1;a<=n/2;a++)
    {
        for(b=1;b<=n/2;b++)
        {
            if(a*b==n)
            {
                p=2*(a+b);
                if(mp>p)
                mp=p;
            }
        }
    }
    printf("%d\n",mp);
    return 0;
}