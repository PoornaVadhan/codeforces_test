#include <stdio.h>
int main()
{
    int m,d;
    scanf("%d%d",&m,&d);
    if(m==2)
    {
        d=d+27;
        if(d%7!=0)
        printf("%d\n",d/7+1);
        else
        printf("%d\n",d/7);
    }
    else if(m==1 || m==3 || m==5 || m==7 || m==8 || m==10 || m==12)
    {
        d=d+30;
        if(d%7!=0)
        printf("%d\n",d/7+1);
        else
        printf("%d\n",d/7);
    }
    else if(m==4 || m==6 || m==9 || m==11)
    {
        d=d+29;
        if(d%7!=0)
        printf("%d\n",d/7+1);
        else
        printf("%d\n",d/7);
    }
    return 0;
}