#include <stdio.h>
int mo(int n,int a[n+2])
{
    int prev=0,k=0;
    for(int i=1;i<n+2;i++)
    {
        if(a[i]==0)
        {
            if(i-prev>1)
            {
                k++;
            }
            prev=i;
        }
    }
    return k;
}
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>200)
    return 0;
    int r[t];
    for(int i=0;i<t;i++)
    {
        int n;
        scanf("%d",&n);
        if(n<1 || n>50)
        return 0;
        int a[n+2];
        for(int j=0;j<n+2;j++)
        {
            if(j==0)
            a[j]=0;
            else if(j==n+1)
            a[j]=0;
            else
            {
                scanf("%d",&a[j]);
                if(a[j]<0 || a[j]>100)
                return 0;
            }
        }
        r[i]=mo(n,a);
    }
    for(int i=0;i<t;i++)
    {
        if(r[i]<=2)
        printf("%d\n",r[i]);
        else
        printf("2\n");
    }
    return 0;
}