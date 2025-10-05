#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
        int n;
        scanf("%d",&n);
        int x[n],y[n];
        for(int j=0;j<n;j++)
        scanf("%d",&x[j]);
        for(int j=0;j<n;j++)
        scanf("%d",&y[j]);
        int a=0,b=0,c=0;
        for(int j=0;j<n;j++)
        {
            for(int k=0;k<n;k++)
            {
                int temp=x[j]+y[k];
                if(a==0 || b==0 || c==0)
                {
                    if(a==0)
                    a=temp;
                    else if(b==0)
                    {
                        if(a!=temp)
                        b=temp;
                    }
                    else if(c==0)
                    {
                        if(a!=temp && b!=temp)
                        c=temp;
                    }
                }
            }
        }
        if(a==0 || b==0 || c==0)
        printf("No\n");
        else
        printf("Yes\n");
    }
    return 0;
}