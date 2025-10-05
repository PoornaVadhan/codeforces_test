#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    if(n<1 || n>50)
    return 0;
    int k;
    scanf("%d",&k);
    if(k<1 || k>250)
    return 0;
    if(k==2*n)
    printf("%d\n",n);
    else if(k>2*n && k<3*n)
    printf("%d\n",n-(k-2*n));
    else if(k>=3*n)
    printf("0\n");
    return 0;
}