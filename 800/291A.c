#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    scanf("%d",&a[i]);
    int c=1;
    while(c)
    {
        c=0;
        for(int i=0;i<n-1;i++)
        {
            if(a[i]>a[i+1])
            {
                a[i]=a[i]+a[i+1];
                a[i+1]=a[i]-a[i+1];
                a[i]=a[i]-a[i+1];
                c=1;
            }
        }
    }
    for(int i=0;i<n-1;i++)
    {
        if(a[i]>0)
        {
            if(a[i]==a[i+1])
            {
                c++;
                if(a[i]==a[i+2])
                {
                    c=-1;
                    break;
                }
                i++;
            }
        }
    }
    printf("%d\n",c);
    return 0;
}