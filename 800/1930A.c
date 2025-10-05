#include <stdio.h>
int main()
{
    int t,n;
    scanf("%d",&t);
    int s[t];
    if(t<=0 || t>5000)
    return 0;
    for(int i=0;i<t;i++)
    {
        scanf("%d",&n);
        s[i]=0;
        if(n<1 || n>50)
        return 0;
        int b[2*n];
        for(int j=0;j<2*n;j++)
        {
            scanf("%d",&b[j]);
            if(b[j]<1 || b[j]>10000000)
            return 0;
        }
        int c=1;
        while(c==1)
        {
            c=0;
            for(int j=0;j<2*n-1;j++)
            {
                if(b[j]>b[j+1])
                {
                    int k=b[j+1];
                    b[j+1]=b[j];
                    b[j]=k;
                    c=1;
                }
            }
        }
        for(int j=0;j<2*n-1;j+=2)
        {
            s[i]+=b[j];
        }
    }
    for(int i=0;i<t;i++)
    {
        printf("%d\n",s[i]);
    }
    return 0;
}