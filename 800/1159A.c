#include <stdio.h>
int main()
{
    int n,t=0;
    scanf("%d",&n);
    if(n<1 || n>100)
    return 0;
    char a[n];
    scanf(" %s",a);
    for(int i=0;i<n;i++)
    {
        if(a[i]=='+')
        t++;
        else
        {
            if(t>0)
            t--;
        }
    }
    printf("%d\n",t);
    return 0;
}