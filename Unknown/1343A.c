#include <stdio.h>
#include <math.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
        int n;
        scanf("%d",&n);
        int c=2;
        while(1)
        {
            int x=(int)pow(2,c);
            int k=(n/(x-1));
            if(n%(x-1)==0)
            {
                printf("%d\n",k);
                break;
            }
            else
            c++;
        }
    }
    return 0;
}