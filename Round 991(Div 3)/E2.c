#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>1000)
    return 0;
    int q[t];
    for(int p=0;p<t;p++)
    {
        char a[1000],b[1000];
        scanf("%s",a);
        scanf("%s",b);
        int k=strlen(a)+strlen(b);
        char c[k];
        scanf("%s",c);
        int x=0,y=0;
        q[p]=0;
        for(int j=0;j<k;j++)
        {
            if(c[j]==a[x])
            {
                x++;
            }
            else if(c[j]==b[y])
            {
                y++;
            }
            else
            {
                if(x>y)
                y++;
                else if(y>x)
                x++;
                else if(strlen(b)>strlen(a))
                y++;
                else if(strlen(a)>strlen(b))
                x++;
                q[p]++;
            }
        }
    }
    for(int i=0;i<t;i++)
    {
        printf("%d\n",q[i]);
    }
    return 0;
}