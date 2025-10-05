#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    scanf("%d",&a[i]);
    long long int k=0;
    for(int i=0;i<n;i++)
    k=k+(long long int)(i+1)*(a[i]-1);
    printf("%lld\n",k+(long long int)n);
    return 0;
}