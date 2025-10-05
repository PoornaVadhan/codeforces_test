#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    if(n<2 || n>100000)
    return 0;
    int a[n-1];
    long long int s=(long long int)n*(n+1)/2;
    for(int i=0;i<n-1;i++)
    {
        scanf("%d",&a[i]);
        s=s-(long long int)a[i];
    }
    printf("%lld\n",s);
    return 0;
}