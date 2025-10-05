#include <stdio.h>
int byrow(int a[n][2],int min,int max)
{
    if(at!=ab)
    return 0;
    else
    {

    }
}
int main()
{
    int t;
    scanf("%d",&t);
    for(int e=0;e<t;e++)
    {
        int n;
        scanf("%d",&n);
        int a[n][2];
        scanf("%d%d",&a[0][0],&a[0][1]);
        int min=a[0][0],max=a[0][1];
        for(int i=1;i<n;i++)
        {
            scanf("%d%d",&a[i][0],&a[i][1]);
            if(min>a[i][0])
            min=a[i][0];
            if(max<a[i][1])
            max=a[i][1];
        }
        if(n%2!=0 && (max-min+1)%2!=0)
        printf("No\n");
        else if(n%2==0)
        {        
            int at=0,ab=0;
            for(int i=0;i<n;i++)
            {
                if(i<n/2)
                at+=(a[i][1]-a[i][0]+1);
                else
                ab+=(a[i][1]-a[i][0]+1);
            }
            if(at==ab)
            {
                if(byrow)
                {
                    printf("Yes\n");
                }
                else
                {
                    if((max-min+1)%2==0)
                    {
                        if(bycol)
                        printf("Yes\n");
                        else
                        printf("No\n");
                    }
                    else
                    printf("No\n");
                }
            }
            else
            {
                if((max-min+1)%2==0)
                {
                    if(bycol)
                    printf("Yes\n");
                    else
                    printf("No\n");
                }
                else
                printf("No\n");
            }
        }
        else if((max-min+1)%2==0)
        {
            if(bycol)
            printf("Yes\n");
            else
            printf("No\n");
        }
    }
    return 0;
}