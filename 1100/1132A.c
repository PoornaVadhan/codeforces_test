#include <stdio.h>
int main()
{
    int a,b,c,d;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    if(a==d)
    {
        if(a==0 && c!=0)
        printf("0\n");
        else
        printf("1\n");
    }
    else
    printf("0\n");
    return 0;
}