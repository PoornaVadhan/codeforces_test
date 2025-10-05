#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
        int n,m;
        scanf("%d%d",&n,&m);
        if(n<=m)
        printf("%d\n",m+1);
        else
        printf("%d\n",n+1);
    }
    return 0;
}