#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    scanf("%d",&a[0]);
    int min=a[0],max=a[0];
    for(int i=1;i<n;i++)
    {
        scanf("%d",&a[i]);
        if(min>a[i])
        min=a[i];
        if(max<a[i])
        max=a[i];
    }
    long long int x=0,y=0;
    if(max!=min)
    {
        for(int i=0;i<n;i++)
        {
            if(a[i]==min)
            x++;
            if(a[i]==max)
            y++;
        }
        x=x*2;
    }
    else
    {
        x=n,y=n-1;
    }
    printf("%d %lld\n",max-min,x*y/2);
    return 0;
}