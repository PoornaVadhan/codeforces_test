#include <stdio.h>
struct time
{
    int h,m;
    char ch;
}s,t,r;
int main()
{
    scanf("%d%c%d%d%c%d",&s.h,&s.ch,&s.m,&t.h,&t.ch,&t.m);
    r.ch=s.ch;
    r.m=s.m-t.m;
    r.h=s.h-t.h;
    if(r.m<0)
    {
        r.h--;
        r.m+=60;
    }
    if(r.h<0)
    {
        r.h+=24;
    }
    printf("%.2d%c%.2d\n",r.h,r.ch,r.m);
    return 0;
}