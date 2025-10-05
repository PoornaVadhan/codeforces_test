#include <stdio.h>
int compare(int n,int b,int c)
{
    int n1,n2,r;
    n1=n/b;
    r=n%b;
}
int main()
{
    int n,a,b,c,temp;
    scanf("%d",&n);
    if (a > b)
    {
        temp = a;
        a = b;
        b = temp;
    }
    if (a > c)
    {
        temp = a;
        a = c;
        c = temp;
    }
    if (b > c)
    {
        temp = b;
        b = c;
        c = temp;
    }
    int k=n/a,r=n%a;
    while(r!=0)
    {
        temp=r;
        k--;
        temp=temp+a;
    }
    return 0;
}