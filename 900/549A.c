#include <stdio.h>
int main()
{
    int n,m;
    scanf("%d%d",&n,&m);
    if(n<1 || n>50)
    return 0;
    if(m<1 || m>50)
    return 0;
    char a[n][m];
    for(int i=0;i<n;i++)
    {
        scanf(" %s",a[i]);
    }
    int k,c=0;
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<m-1;j++)
        {
            if(a[i][j]=='a' || a[i][j]=='c' || a[i][j]=='f' || a[i][j]=='e')
            {
                if(a[i+1][j]=='a' || a[i+1][j]=='c' || a[i+1][j]=='f' || a[i+1][j]=='e')
                {
                    if(a[i][j+1]=='a' || a[i][j+1]=='c' || a[i][j+1]=='f' || a[i][j+1]=='e')
                    {
                        if(a[i+1][j+1]=='a' || a[i+1][j+1]=='c' || a[i+1][j+1]=='f' || a[i+1][j+1]=='e')
                        {
                            if(a[i][j]!=a[i+1][j] && a[i][j]!=a[i][j+1] && a[i][j]!=a[i+1][j+1] && a[i+1][j]!=a[i+1][j+1] && a[i+1][j]!=a[i][j+1] && a[i+1][j+1]!=a[i][j+1])
                            {
                                k=(int)(a[i][j])+(int)(a[i+1][j])+(int)(a[i][j+1])+(int)(a[i+1][j+1]);
                                if(k==399)
                                c++;
                            }
                        }
                    }
                }
            }
        }
    }
    printf("%d\n",c);
    return 0;
}