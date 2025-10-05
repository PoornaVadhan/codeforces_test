#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
        int a[5];
        for(int j=0;j<5;j++)
        {
            if(j==2)
            a[j]=a[j-2]+a[j-1];
            else
            scanf("%d",&a[j]);
        }
        int k=0;
        for(int j=0;j<3;j++)
        {
            if(a[j+2]==a[j]+a[j+1])
            k++;
        }
        int l=0;
        a[2]=a[4]-a[3];
        for(int j=0;j<3;j++)
        {
            if(a[j+2]==a[j]+a[j+1])
            l++;
        }
        int c=0;
        for(int j=0;j<3;j++)
        {
            if(a[j+2]==a[j]+a[j+1])
            c++;
        }
        int max=k;
        if(max<l)
        max=l;
        if(max<c)
        max=c;
        printf("%d\n",max);
    }
    return 0;
}