#include <stdio.h>
long long int check(long long int a[14],int l)
{
    long long int b[14];
    for(int i=0;i<14;i++)
    b[i]=a[i];
    long long int t=0,k=b[l];
    b[l]=0;
    for(int i=0;i<14;i++)
    b[i]=b[i]+((long long int)(k/14));
    k=k%14;
    for(int i=l+1;i<=l+k;i++)
    b[(i%14)]++;
    for(int i=0;i<14;i++)
    {
        if(b[i]%2==0)
        t=t+b[i];
    }
    return t;
}
int main()
{
    long long int max=0,c=0;
    long long int a[14];
    for(int i=0;i<14;i++)
    scanf("%lld",&a[i]);
    for(int i=0;i<14;i++)
    {
        long long int c=check(a,i);
        if(max<=c)
        max=c;
    }
    printf("%lld\n",max);
    return 0;
}