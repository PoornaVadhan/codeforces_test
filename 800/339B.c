#include <stdio.h>
int main()
{
    long long int n,m;
    scanf("%lld%lld",&n,&m);
    long long int a[m];
    long long int k=1;
    long long int t=0;
    for(int i=0;i<m;i++)
    {
        scanf("%lld",&a[i]);
        if(k>a[i])
        {
            t+=n-k+a[i];
            k=a[i];
        }
        else
        {
            t+=a[i]-k;
            k=a[i];
        }
    }
    printf("%lld\n",t);
    return 0;
}