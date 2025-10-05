#include <stdio.h>
int main()
{
    int a,b,c,n;
    scanf("%d%d%d%d",&a,&b,&c,&n);
    if((a+b-c)<n && a>=c && b>=c)
    printf("%d\n",n-(a+b-c));
    else
    printf("-1\n");
    return 0;
}