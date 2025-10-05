#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int q;
    scanf("%d",&q);
    int last=0,s=0;
    for(int i=0;i<q;i++)
    {
        int x,y,z;
        scanf("%d%d%d",&x,&y,&z);
        if(x==1)
        {
            y=((y+last)%n);
            z=((z+last)%n)+1;
            a[y]=z;
        }
        else if(x==2)
        {
            y=((y+last)%n);
            z=((z+last)%n);
            if(y>z)
            {
                y=y+z;
                z=y-z;
                y=y-z;
            }
            s=0;
            for(int j=y;j<=z;j++)
            {
                for(int k=j+1;k<=z;k++)
                {
                    if(a[j]!=a[k])
                    s++;
                }
                last=s;
            }
            printf("%d\n",s);
        }
    }
    return 0;
}