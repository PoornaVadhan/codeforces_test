#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    if(n<1 || n>1000000000)
    return 0;
    printf("%d\n",n/2+1);
    return 0;
}