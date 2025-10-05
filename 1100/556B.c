#include <stdio.h>
int main()
{
    int n,k;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    scanf("%d",&a[i]);
    k=n-a[0];
    for(int i=0;i<n;i++)
    {
        if(i%2==0)
        a[i]=(a[i]+k)%n;
        else
        {
            a[i]=a[i]-k;
            if(a[i]<0)
            a[i]=a[i]+n;
        }
    }
    k=1;
    for(int i=0;i<n;i++)
    {
        if(a[i]!=i)
        {
            k=0;
            break;
        }
    }
    if(k)
    printf("YES\n");
    else
    printf("NO\n");
    return 0;
}