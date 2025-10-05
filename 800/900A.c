#include <stdio.h>
struct point
{
    int x;
    int y;
};
int main()
{
    int n;
    scanf("%d",&n);
    if(n<2 || n>100000)
    return 0;
    struct point a[n];
    int b=0,c=0;
    for(int i=0;i<n;i++)
    {
        scanf("%d%d",&a[i].x,&a[i].y);
    }
    for(int i=0;i<n;i++)
    {
        if(a[i].x>0)
        b++;
        else
        c++;
    }
    if(c==1)
    printf("Yes\n");
    else if(b==1)
    printf("Yes\n");
    else if(c==0 || b==0)
    printf("Yes\n");
    else
    printf("No\n");
    return 0;
}