#include <stdio.h>
struct time
{
    int h,m;
    char ch;
}s,r;
int main()
{
    scanf("%d%c%d",&s.h,&s.ch,&s.m);
    int a;
    scanf("%d",&a);
    r.m=s.m+a;
    r.ch=s.ch;
    r.h=s.h;
    while(r.m>=60)
    {
        r.m=r.m-60;
        r.h++;
    }
    while(r.h>=24)
    r.h-=24;
    printf("%.2d%c%.2d\n",r.h,r.ch,r.m);
    return 0;
}