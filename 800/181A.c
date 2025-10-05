#include <stdio.h>
int main()
{
    int n,m;
    scanf("%d%d",&n,&m);
    if(n<2 || n>100)
    return 0;
    if(m<2 || m>100)
    return 0;
    char a[n][m];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            scanf(" %c",&a[i][j]);
        }
    }
    int r[4],c[4];
    int p=0,q=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(a[i][j]=='*')
            {
                r[p]=i+1;
                c[q]=j+1;
                p++;
                q++;
            }
        }
    }
    if(r[0]==r[1])
    p=r[2];
    else if(r[1]==r[2])
    p=r[0];
    else
    p=r[1];
    if(c[0]==c[1])
    q=c[2];
    else if(c[1]==c[2])
    q=c[0];
    else
    q=c[1];
    printf("%d %d\n",p,q);
    return 0;
}