#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>10000)
    return 0;
    for(int i=0;i<t;i++)
    {
        int n;
        scanf("%d",&n);
        if(n<1 || n>100000)
        return 0;
        int a[n];
        int c=1,s=0;
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[j]);
        }
        int b[n*(n+1)/2];
        b[0]=a[0];
        for(int j=0;j<n;j++)
        {
            for(int k=j;k<n;k++)
            {
                s=0;
                for(int l=j;l<=k;l++)
                {
                    s+=a[l];
                }
                for(int l=0;l<c;l++)
                {
                    if(s==b[l])
                    {
                        s=0;
                        break;
                    }
                }
                if(s!=0)
                {
                    c++;
                    b[c]=s;
                }
            }
        }
        int k=1;
        while(k)
        {
            for(int j=0;j<c;j++)
            {
                if(b[c]>b[c+1])
                {
                    b[c]=b[c]+b[c+1];
                    b[c+1]=b[c]-b[c+1];
                    b[c]=b[c]-b[c+1];
                    k=0;
                }
            }
        }
        printf("%d\n",c);
        for(int j=0;j<c;j++)
        {
            printf("%d ",b[j]);
        }
        printf("\n");
    }
}