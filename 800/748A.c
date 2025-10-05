#include <stdio.h>
int main()
{
    int n,m,k;
    scanf("%d%d%d",&n,&m,&k);
    k--;
    printf("%d ",(k/(2*m))+1);
    k=k%(2*m);
    printf("%d ",(k/2)+1);
    if(k%2==0)
    printf("L\n");
    else
    printf("R\n");
    return 0;
}