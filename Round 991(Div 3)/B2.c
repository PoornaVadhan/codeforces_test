#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>10000)
    return 0;
    int r[t];
    for(int p=0;p<t;p++)
    {
        r[p]=1;
        int n;
        scanf("%d",&n);
        if(n<3 || n>200000)
        return 0;
        int a[n];
        long long int s=0;
        for(int i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
            s+=a[i];
            if(a[i]<1 || a[i]>1000000000)
            return 0;
        }
        if(s%n!=0)
        {
            r[p]=0;
        }
        else
        {
            s/=n;
            int k;
            for(int i=1;i<n-1;i++)
            {
                if(a[i]<0)
                {
                    r[p]=0;
                    break;
                }
                else if(a[i-1]>s)
                {
                    k=a[i-1]-s;
                    a[i-1]=a[i-1]-k;
                    a[i+1]=a[i+1]+k;
                }
                else
                {
                    k=s-a[i-1];
                    a[i-1]=a[i-1]+k;
                    a[i+1]=a[i+1]-k;
                }
            }
            for(int i=n-2;i<n;i++)
            {
                if(a[i]!=s)
                {
                    r[p]=0;
                    break;
                }
            }
        }
    }
    for(int i=0;i<t;i++)
    {
        if(r[i]==1)
        printf("Yes\n");
        else
        printf("No\n");
    }
    return 0;
}