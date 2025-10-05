#include <stdio.h>
int main()
{
    int n,m,a;
    scanf("%d%d%d",&n,&m,&a);
    if(n<1 || n>1000000000)
    return 0;
    if(m<1 || m>1000000000)
    return 0;
    if(a<1 || a>1000000000)
    return 0;
    if(n%a!=0 && m%a!=0)
    printf("%lld\n",(long long int)(n/a+1)*(long long int)(m/a+1));
    else if(n%a!=0)
    printf("%lld\n",(long long int)(n/a+1)*(long long int)(m/a));
    else if(m%a!=0)
    printf("%lld\n",(long long int)(n/a)*(long long int)(m/a+1));
    else
    printf("%lld\n",(long long int)(n/a)*(long long int)(m/a));
    return 0;
}