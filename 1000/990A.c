#include <stdio.h>
int main()
{
    long long int n,m,a,b;
    scanf("%lld%lld%lld%lld",&n,&m,&a,&b);
    if(n%m==0)
    printf("0\n");
    else
    {
        if((n-((n/m)*m))*b<(((n/m)+1)*m-n)*a)
        printf("%lld\n",(n-((n/m)*m))*b);
        else
        printf("%lld\n",(((n/m)+1)*m-n)*a);
    }
    return 0;
}