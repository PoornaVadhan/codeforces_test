#include <stdio.h>
#include <stdlib.h>
int main()
{
    int t;
    scanf("%d",&t);
    //int *p=(int *)malloc(sizeof(int)*t);
    int p[t];
    for(int i=0;i<t;i++)
    {
        int n,k=1;
        scanf("%d",&n);
        //int *q=(int *)malloc(sizeof(int)*n);
        int q[n];
        for(int j=0;j<n;j++)
        {
            scanf("%d",&q[j]);
        }
        for(int j=0;j<n-1;j++)
        {
            if(q[j]<q[j+1])
            {
                if(((q[j+1]-q[j])!=5) && ((q[j+1]-q[j])!=7))
                {
                    k=0;
                    break;
                }
            }
            else
            {
                if(q[j]-q[j+1]!=5 && q[j]-q[j+1]!=7)
                {
                    k=0;
                    break;
                }
            }
        }
        p[i]=k;
    }
    for(int i=0;i<t;i++)
    {
        if(p[i]==1)
        printf("Yes\n");
        else
        printf("No\n");
    }
    return 0;
}