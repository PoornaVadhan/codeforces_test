#include <stdio.h>
int main()
{
    int w1,h1,w2,h2;
    scanf("%d%d%d%d",&w1,&h1,&w2,&h2);
    if(w1<1 || w1>100000000)
    return 0;
    if(h1<1 || h1>100000000)
    return 0;
    if(w2<1 || w2>100000000)
    return 0;
    if(h2<1 || h2>100000000)
    return 0;
    if(w2>w1)
    return 0;
    printf("%d\n",((w1+2)*(h1+2))-(w1*h1)+((w2+2)*(h2+2))-(w2*h2)-((w2+2)*2));
    return 0;
}