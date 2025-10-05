#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    if(n<2 || n>100)
    return 0;
    int d,c=0,p=0;
    scanf("%d",&d);
    if(d<1 || d>n-1)
    return 0;
    char a[n];
    scanf("%s",a);
    for(int i=0;i<n;i++)
    {
        int k=c;
        if(p+d<n)
        {
            for(int j=p+d;j>p;j--)
            {
                if(a[j]=='1')
                {
                    i=j;
                    c++;
                    p=j;
                    break;
                }
            }
        }
        else
        {
            for(int j=n;j>=p;j--)
            {
                if(a[j]=='1')
                {
                    i=j;
                    c++;
                    p=j;
                    break;
                }
            }
        }
        if(k==c)
        {
            c=-1;
            break;
        }
    }
    printf("%d\n",c);
    return 0;
}