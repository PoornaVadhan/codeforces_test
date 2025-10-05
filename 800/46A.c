#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int k=2;
    for(int i=2;i<=n;i++)
    {
        printf("%d ",k);
        k=k+i;
        if(k>n)
        {
            k=k%n;
        }
    }
    printf("\n");
    return 0;
}