#include <stdio.h>
int main()
{
    int a,b;
    int sum=0;
    scanf("%d%d",&a,&b);
    for(int i=a;i<=b;i++)
    {
        int t=i;
        while(t>0)
        {
            int k=(t%10);
            if(k==0 || k==6 || k==9)
            sum+=6;
            else if(k==2 || k==3 || k==5)
            sum+=5;
            else if(k==8)
            sum+=7;
            else if(k==4)
            sum+=4;
            else if(k==1)
            sum+=2;
            else
            sum+=3;
            t=t/10;
        }
    }
    printf("%d\n",sum);
    return 0;
}