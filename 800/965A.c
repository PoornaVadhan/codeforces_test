#include <stdio.h>
int main()
{
    int k,n,s,p;
    scanf("%d%d%d%d",&k,&n,&s,&p);
    if(n<1 || n>10000 || k<1 || k>10000 || s<1 || s>10000 || p<1 || p>10000)
    return 0;  
    int i=0,a=0;
    for(i=1;;i++)
    {
        if(n<=i*s)
        break;
    }
    for(a=1;;a++)
    {
        if(k*i<=a*p)
        break;
    }
    printf("%d\n",a);
    return 0;
}