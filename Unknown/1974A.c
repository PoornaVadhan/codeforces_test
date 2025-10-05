#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
        int x,y;
        scanf("%d%d",&x,&y);
        if(x==0 && y==0)
        {
            printf("0\n");
            continue;
        }
        int a,b;
        if(y%2==0)
        b=y/2;
        else
        b=y/2+1;
        a=b*15-4*y;
        while(x>a)
        {
            b++;
            a+=15;
        }
        printf("%d\n",b);
    }
    return 0;
}