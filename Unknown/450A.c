#include <stdio.h>
int main()
{
    int n,m,max=0,k;
    scanf("%d",&n);
    int a[n];
    scanf("%d",&m);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        a[i]=(a[i]-1)/m;
        if(max<a[i])
        max=a[i];
    }
    for(int i=0;i<n;i++)
    {
        if(a[i]==max)
        k=i+1;
    }
    printf("%d\n",k);
    return 0;
}