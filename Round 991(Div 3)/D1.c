#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>10000)
    return 0;
    char m[t][100];
    for(int i=0;i<t;i++)
    {
        char a[100],b[100];
        scanf(" %s",a);
        long long int max=(long long int)a;
        for(int j=0;j<strlen(a);j++)
        {
            b[i]=a[i];
        }
        for(int i=1;i<strlen(a);i++)
        {
            for(int j=0;j<strlen(b);j++)
            {
                a[i]=b[i];
            }
            if(a[i]!='0')
            {
                a[i]=a[i]-1;
                char k=a[i];
                a[i]=a[i+1];
                a[i+1]=k;
                if(max<(long long int)a)
                {
                    long long int max=(long long int)a;
                }
            }
        }
    }
    for(int i=0;i<t;i++)
    {
        printf("%lld\n",m[i]);
    }
    return 0;
}