#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
        int n,a,b;
        scanf("%d%d%d",&n,&a,&b);
        if(a>b)
        {
            if((a-b)%2==0)
            printf("Yes\n");
            else
            printf("No\n");
        }
        else
        {
            if((b-a)%2==0)
            printf("Yes\n");
            else
            printf("No\n");
        }
    }
    return 0;
}