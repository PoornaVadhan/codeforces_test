#include <stdio.h>
int main()
{
    long long int x,y,z,t1,t2,t3;
    scanf("%lld%lld%lld%lld%lld%lld",&x,&y,&z,&t1,&t2,&t3);
    long long int st=0,et=0;
    if(y>x)
    {
        st=t1*(y-x);
        if(z>x)
        {
            et=t2*(z-x)+2*t3+t2*(y-x)+t3;
        }
        else
        {
            et=t2*(x-z)+2*t3+t2*(y-x)+t3;
        }
    }
    else
    {
        st=t1*(x-y);
        if(z>x)
        {
            et=t2*(z-x)+2*t3+t2*(x-y)+t3;
        }
        else
        {
            et=t2*(x-z)+2*t3+t2*(x-y)+t3;
        }
    }
    if(et>st)
    printf("No\n");
    else
    printf("Yes\n");
    return 0;
}