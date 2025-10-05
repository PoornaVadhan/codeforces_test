#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int a=0;a<t;a++)
    {
        int n;
        scanf("%d",&n);
        int a[n],b[n];
        int sa=0,sb=0;
        for(int i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
            sa+=a[i];
        }
        for(int i=0;i<n;i++)
        {
            scanf("%d",&b[i]);
            sb+=b[i];
        }
        if(((sa-sb)%(n-2))==0)
        printf("YES\n");
        else
        printf("NO\n");
    }
    return 0;
}