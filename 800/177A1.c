#include <stdio.h>
int main()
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
            if(i==j)
            s+=a[i][j];
            else if(i==n/2)
            s+=a[i][j];
            else if(j==n/2)
            s+=a[i][j];
            else if((n-i-1)==j)
            s+=a[i][j];
        }
    }
    printf("%d\n",s);
    return 0;
}