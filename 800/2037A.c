#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<=0 || t>500)
    return 0;
    int r[t];
    for(int i=0;i<t;i++)
    {
        int k,c=0;
        scanf("%d",&k);
        if(k<1 || k>20)
        return 0;
        int a[k];
        for(int j=0;j<k;j++)
        {
            scanf("%d",&a[j]);
        }
        while(c==0)
        {
            c=1;
            for(int j=0;j<k-1;j++)
            {
                if(a[j]>a[j+1])
                {
                    a[j]=a[j]+a[j+1];
                    a[j+1]=a[j]-a[j+1];
                    a[j]=a[j]-a[j+1];
                    c=0;
                }
            }
        }
        if(k%2==0)
        {
            c=0;
            for(int j=0;j<k-1;j++)
            {
                if(a[j]==a[j+1])
                {
                    c++;
                    j++;
                }
            }
        }
        else
        {
            c=0;
            for(int j=0;j<k;j++)
            {
                if(a[j]==a[j+1])
                {
                    c++;
                    j++;
                }
                if(j==k-2)
                break;
            }
        }
        r[i]=c;
    }
    for(int i=0;i<t;i++)
    {
        printf("%d\n",r[i]);
    }
    return 0;
}