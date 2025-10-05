#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    if(n<2 || n>1000)
    return 0;
    int a[n],max=0,j;
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        if(a[i]<1 || a[i]>10000)
        return 0;
        if(max<a[i])
        max=a[i];
    }
    for(int i=0;i<n;i++)
    {
        if(a[i]==max)
        {
            j=i+1;
            break;
        }
    }
    int c=1;
    do
    {
        c=1;
        for(int i=0;i<n-1;i++)
        {
            if(a[i]<a[i+1])
            {
                int k=a[i+1];
                a[i+1]=a[i];
                a[i]=k;
                c=0;
            }
        }
    }
    while(c==0);
    printf("%d %d\n",j,a[1]);
    return 0;
}