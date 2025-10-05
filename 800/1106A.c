#include <stdio.h>
int main()
{
    int n,c=0;
    scanf("%d",&n);
    if(n<1 || n>500)
    return 0;
    char a[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf(" %c",&a[i][j]);
        }
    }
    for(int i=1;i<n-1;i++)
    {
        for(int j=1;j<n-1;j++)
        {
            if(a[i][j]=='X')
            {
                if(a[i][j]==a[i-1][j-1] && a[i][j]==a[i+1][j-1] && a[i][j]==a[i-1][j+1] && a[i][j]==a[i+1][j+1])
                c++;
            }
        }
    }
    printf("%d\n",c);
    return 0;
}