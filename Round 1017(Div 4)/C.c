#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int q=0;q<t;q++)
    {
        int n;
        scanf("%d",&n);
            int a[n][n];
            int s=0;
            for(int i=0;i<n;i++)
            {
                for(int j=0;j<n;j++)
                {
                    scanf("%d",&a[i][j]);
                    if(i==0)
                    s=s+a[i][j];
                    else if(j==n-1)
                    s=s+a[i][j];
                }
            }
            printf("%d ",((2*n*((2*n)+1)/2)-s));
            for(int j=0;j<n;j++)
            printf("%d ",a[0][j]);
            for(int j=1;j<n-1;j++)
            printf("%d ",a[j][n-1]);
            if(n>1)
            printf("%d\n",a[n-1][n-1]);
        
    }
    return 0;
}