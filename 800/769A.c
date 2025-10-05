#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    if(n<1 || n>5)
    return 0;
    int a[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        if(a[i]<2010 || a[i]>2100)
        return 0;
    }
    int max=0,min=a[0];
    for(int i=0;i<n;i++)
    {
        if(min>a[i])
        min=a[i];
        if(max<a[i])
        max=a[i];
    }
    printf("%d\n",(max+min)/2);
}