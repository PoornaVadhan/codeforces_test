#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
        int a[4];
        for(int j=0;j<4;j++)
        {
            scanf("%d",&a[j]);
        }
        int r=1;
        while(r)
        {
            r=0;
            for(int j=0;j<3;j++)
            {
                if(a[j]>a[j+1])
                {
                    a[j]+=a[j+1];
                    a[j+1]=a[j]-a[j+1];
                    a[j]=a[j]-a[j+1];
                    r=1;
                }
            }
        }
        printf("%d\n",a[0]*a[2]);
    }
    return 0;
}