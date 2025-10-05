#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>10000)
    return 0;
    for(int i=0;i<t;i++)
    {
        int n,d;
        scanf("%d%d",&n,&d);
        printf("1 ");
        if(n>=3)
        printf("3 ");
        else if(d==3 || d==6 || d==9)
        printf("3 ");
        if(d==5)
        printf("5 ");
        if(n>=3)
        printf("7 ");
        else if(d==7)
        printf("7 ");
        if(n>=6)
        printf("9 ");
        else if((n>=3) && (d==3 || d==6 || d==9))
        printf("9 ");
        else if(d==9)
        printf("9 ");
        printf("\n");
    }
    return 0;
}