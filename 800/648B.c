#include <stdio.h>
int main()
{
    int n,l=0;
    scanf("%d",&n);
    if(n<1 || n>1000)
    return 0;
    int a[2*n];
    for(int i=0;i<2*n;i++)
    {
        scanf("%d",&a[i]);
        l+=a[i];
        if(a[i]<1 || a[i]>100000)
        return 0;
    }
    l=l/n;
    for(int i=0;i<2*n;i+=2)
    {
        for(int j=i+1;j<2*n;j++)
        {
            if(a[i]+a[j]==l)
            {
                int k=a[i+1];
                a[i+1]=a[j];
                a[j]=k;
                break;
            }
        }
    }
    for(int i=0;i<2*n;i+=2)
    {
        printf("%d %d\n",a[i],a[i+1]);
    }
    return 0;
}