#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>1000)
    return 0;
    int q[t];
    for(int p=0;p<t;p++)
    {
        char a[1000],b[1000];
        scanf("%s",a);
        scanf("%s",b);
        int k=strlen(a)+strlen(b);
        char c[k],d[k];
        scanf("%s",c);
        for(int i=0;i<strlen(a);i++)
        {
            d[i]=a[i];
        }
        for(int i=strlen(a);i<k;i++)
        {
            d[i]=b[i-strlen(a)];
        }
        for(int i=0;i<k;i++)
        {
            for(int j=0;j<k;j++)
            {
                if(c[i]==d[j])
                {
                    d[j]='0';
                    break;
                }
            }
        }
        q[p]=0;
        for(int i=0;i<k;i++)
        {
            if(d[i]!='0')
            q[p]++;
        }
    }
    for(int i=0;i<t;i++)
    {
        printf("%d\n",q[i]);
    }
    return 0;
}