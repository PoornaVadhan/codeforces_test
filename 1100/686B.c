#include <stdio.h>
int max(int a,int b)
{
    if(b>=a)
    return b;
    else
    return a;
}
int min(int a,int b)
{
    if(b<=a)
    return b;
    else
    return a;
}
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    scanf("%d",&a[i]);
    int x,y;
    for(int i=0;i<n;i++)
    {
        x=i;
        y=i+1;
        while((max(a[i],a[i+1])<=min(a[i+2],a[i+3])) && (i+3<n))
        {
            y=y+2;
            i=i+2;
        }
        printf("%d %d\n",x+1,y+1);
        i=y;
    }
    return 0;
}