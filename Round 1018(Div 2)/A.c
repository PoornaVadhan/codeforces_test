#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n,k=0;
        scanf("%d ",&n);
        char a[n];
        for(int i=0;i<n;i++)
        {
            scanf("%c",&a[i]);
            if(a[i]=='>')
            k++;
        }
        int res[n];
        res[0]=n-k;
        int l=res[0],h=res[0];
        for(int i=0;i<n-1;i++)
        {
            
            if(a[i]=='<')
            {
                l--;
                res[i+1]=l;
            }
            else if(a[i]=='>')
            {
                h++;
                res[i+1]=h;
            }
        }
        for(int i=0;i<n;i++)
        printf("%d ",res[i]);
        printf("\n");
    }
    return 0;
}