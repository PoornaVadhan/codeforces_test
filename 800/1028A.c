#include <stdio.h>
int main()
{
    int n,m;
    scanf("%d%d",&n,&m);
    if(n<1 || n>115)
    return 0;
    if(m<1 || m>115)
    return 0;
    char a[n][m];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            scanf(" %c",&a[i][j]);
        }
    }
    int r=-1,c=-1;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(a[i][j]=='B')
            {
                r=i;
                c=j;
                break;
            }
        }
        if(r!=-1)
        break;
    }
    for(int i=c;i<m;i++)
    {
        if(a[r][i]=='W')
        {
            int k=i-c;
            r=r+(k/2)+1;
            c=c+(k/2)+1;
            break;
        }
        else if(i==m-1)
        {
            int k=i-c;
            r=r+(k/2)+1;
            c=c+(k/2)+1;
            break;
        }
    }
    if(r<0 || r>n)
    return 0;
    if(c<0 || c>m)
    return 0;
    printf("%d %d\n",r,c);
    return 0;
}