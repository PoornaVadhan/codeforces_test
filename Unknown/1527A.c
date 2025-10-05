#include <stdio.h>
#include <math.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
        int n,k;
        scanf("%d",&n);
        k=0;
        while(1)
        {
            if((int)pow(2,k)<=n && (int)pow(2,k+1)>n)
            {
                printf("%d\n",(int)(pow(2,k)-1));
                break;
            }
            else
            k++;
        }
    }
    return 0;
}