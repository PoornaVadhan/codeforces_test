#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>100)
    return 0;
    int r[t];
    for(int i=0;i<t;i++)
    {
        r[i]=1;
        int n;
        scanf("%d",&n);
        if(n<1 || n>100)
        return 0;
        char a[n+1];
        scanf(" %s",a);
        if(n>=3)
        {
            for(int j=1;j<n;j+=3)
            {
                if(a[j]!=a[j+1])
                {
                    r[i]=0;
                    break;
                }
            }
        }
        else if(n==2)
        r[i]=0;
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