#include <stdio.h>
int gcd(int a, int b)
{
    while(b!=0)
    {
        int temp=b;
        b=a%b;
        a=temp;
    }
    return a;
}
int main()
{
    int n;
    scanf("%d",&n);
    if(n<1 || n>50000)
    return 0;
    int g=0;
    for(int i=0;i<n;i++)
    {
        char a[6];
        int k=0;
        scanf(" %s",a);
        scanf(" %d",&k);
        if(a[0]=='r')
        {
            if(g==0)
            {
                g=k;
            }
            else
            g=gcd(g,k);
        }
    }
    if(g>0)
    printf("%d\n",g);
    else
    printf("0\n");
    return 0;
}