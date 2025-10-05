#include <stdio.h>
int main()
{
    int q;
    scanf("%d",&q);
    for(int i=0;i<q;i++)
    {
        int l,r,d;
        scanf("%d%d%d",&l,&r,&d);
        int k=1;
        while(1)
        {
            int c=k*d;
            if(c>=l && c<=r)
            {
                k=r/d;
                k++;
            }
            else if(c<l || c>r)
            {
                printf("%d\n",c);
                break;
            }
            else
            k++;
        }
    }
    return 0;
}