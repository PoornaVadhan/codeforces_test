#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
        int n,m;
        scanf("%d%d",&n,&m);
        int a[n][m],b[n];
        int l=1,q=0,min=0;
        for(int j=0;j<n;j++)
        {
            for(int k=0;k<m;k++)
            {
                scanf("%d",&a[j][k]);
                if(k==0)
                min=a[j][0];
                if(k>=1)
                {
                    if(min>a[j][k])
                    min=a[j][k];
                    if((a[j][k]-a[j][0])%n!=0)
                    l=0;
                }
            }
            q=min;
            b[q]=j+1;
        }
        if(l)
        {
            for(int j=0;j<n;j++)
            printf("%d ",b[j]);
            printf("\n");
        }
        else
        printf("-1\n");
    }
    return 0;
}