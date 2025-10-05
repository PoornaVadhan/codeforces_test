#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
        int n;
        scanf("%d",&n);
        int a[n][n],b[n+1][n+1];
        for(int j=0;j<n;j++)
        {
            for(int k=0;k<n;k++)
            {
                scanf("%d",&a[j][k]);
                b[j][k]=0;
                b[j+1][k]=0;
            }
        }
        for(int j=0;j<n;j++)
        {
            for(int k=0;k<n;k++)
            {
                for(int l=j;l<n;l++)
                b[j][k]+=a[l][k];
                
            }
        }
        int c[n];
        for(int j=n;j>=0;j++)
        {
            for(int k=0;k<n;k++)

        }
    }
    return 0;
}