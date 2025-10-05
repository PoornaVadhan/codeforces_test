#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    if(n<1 || n>1000000000)
    return 0;
    int k;
    scanf("%d",&k);
    if(k<1 || k>n)
    return 0;
    int t;
    scanf("%d",&t);
    if(t<1 || t>n+k)
    return 0;
    int c=0;
    if(t-1<k)
    {
        for(int i=0;i<t;i++)
        {
            if(i<k)
            c++;
        }
    }
    else if(t>=k && t<n)
    {
        c=k;
    }
    else
    {
        c=k;
        for(int i=n;i<t;i++)
        {
            c--;
        }
    }
    printf("%d\n",c);
    return 0;
}