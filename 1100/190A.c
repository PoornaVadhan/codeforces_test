#include <stdio.h>
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    if(b>=a && a!=0)
    printf("%d %d\n",b,(a+b-1));
    else if(b<a && b>0)
    printf("%d %d\n",a,a-1+b);
    else if(b<a && b==0)
    printf("%d %d\n",a,a);
    else if(b==0 && a==0)
    printf("0 0\n");
    else if(b>a && a==0)
    printf("Impossible\n");
    return 0;
}