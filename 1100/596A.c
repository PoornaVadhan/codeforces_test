#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n][2];
    for(int i=0;i<n;i++)
    scanf("%d %d",&a[i][0],&a[i][1]);
    if(n==1)
    printf("-1\n");
    else if(n==2)
    {
        if(a[0][0]!=a[1][0] && a[0][1]!=a[1][1])
        {
            int k=(a[1][0]-a[0][0])*(a[1][1]-a[0][1]);
            if(k<0)
            k=k*(-1);
            printf("%d\n",k);
        }
        else
        printf("-1\n");
    }
    else
    {
        int l=0,b=0;
        if(a[0][0]==a[1][0])
        l=a[2][0]-a[0][0];
        else
        l=a[1][0]-a[0][0];
        if(a[0][1]==a[1][1])
        b=a[2][1]-a[0][1];
        else
        b=a[1][1]-a[0][1];
        l=l*b;
        if(l<0)
        l=l*(-1);
        printf("%d\n",l);
    }
    return 0;
}