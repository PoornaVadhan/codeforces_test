#include <stdio.h>
int main()
{
    int n,a,b;
    scanf("%d",&n);
    if(n<1 || n>100)
    return 0;
    scanf("%d",&a);
    if(a<1 || a>n)
    return 0;
    scanf("%d",&b);
    if(b<1 || b>n)
    return 0;
    int x[a],y[b],r[n];
    for(int i=0;i<a;i++)
    {
        scanf("%d",&x[i]);
    }
    for(int i=0;i<b;i++)
    {
        scanf("%d",&y[i]);
    }
    int c=0;
    while(c==0)
    {
        c=1;
        for(int i=0;i<a-1;i++)
        {
            if(x[i]>x[i+1])
            {
                x[i]=x[i]+x[i+1];
                x[i+1]=x[i]-x[i+1];
                x[i]=x[i]-x[i+1];
                c=0;
            }
        }
    }
    c=0;
    while(c==0)
    {
        c=1;
        for(int i=0;i<b-1;i++)
        {
            if(y[i]>y[i+1])
            {
                y[i]=y[i]+y[i+1];
                y[i+1]=y[i]-y[i+1];
                y[i]=y[i]-y[i+1];
                c=0;
            }
        }
    }
    int p=0,q=0,j=0;
    for(int i=1;i<=n;i++)
    {
        if(p<a && q<b)
        {
            if(x[p]==i && y[q]!=i)
            {
                r[j]=1;
                p++;
            }
            else if(x[p]!=i && y[q]==i)
            {
                r[j]=2;
                q++;
            }
            else if(x[p]==i && y[q]==i)
            {
                r[j]=1;
                p++;
                q++;
            }
            j++;
        }
        else if(p>=a && q>=b)
        {
            r[j]=0;
            j++;
        }
        else if(p>=a)
        {
            if(y[q]==i)
            {
                r[j]=2;
                q++;
                j++;
            }
        }
        else if(q>=b)
        {
            if(x[p]==i)
            {
                r[j]=1;
                p++;
                j++;
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        printf("%d\t",r[i]);
    }
    printf("\n");
    return 0;
}