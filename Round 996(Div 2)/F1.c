#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int q=0;q<t;q++)
    {
        int n;
        scanf("%d",&n);
        int a[n][2];
        scanf("%d%d",&a[0][0],&a[0][1]);
        int min=a[0][0];
        int max=a[0][1];
        for(int i=1;i<n;i++)
        {
            scanf("%d%d",&a[i][0],&a[i][1]);
            if(min>a[i][0])
            min=a[i][0];
            if(max<a[i][1])
            max=a[i][1];
        }
        if((max-min+1)%2!=0 && n%2!=0)
        {
            printf("No\n");
            continue;
        }
        if((max-min+1)%2==0)
        {
            int b[n][max-min+1];
            int x,y,k=1,l=1,mx=max,mn=min;
            int al=0,ar=0;
            for(int i=0;i<n;i++)
            {
                if(k)
                {
                    if((a[i][0]-min)<(max-a[i][0]))
                    {
                        x=i;
                        k=0;
                    }
                }
                if(l)
                {
                    if((a[i][0]-min)>(max-a[i][0]))
                    {
                        y=i;
                        l=0;
                    }
                }
                for(int j=a[i][0]-min;j<=(a[i][1]-min);j++)
                {
                    b[i][j]=1;
                    if((a[i][0]-min)<(max-a[i][0]))
                    al++;
                    if((a[i][0]-min)>(max-a[i][0]))
                    ar++;
                }
            }
            if(al!=ar)
            {
                if(n%2!=0)
                {
                    printf("No\n");
                    continue;
                }
            }
            if(al==ar)
            {
                mx=max-min;
                mn=0;
                for(int i=x,j=y;i<n,j<n;i++,j++)
                {
                    for(int u=0,v=(mx/2)+1;u<(mx/2+1),v<=mx;u++,v++)
                    {
                        if(b[i][u]!=b[j][v])
                        {
                            k=10;
                            break;
                        }
                    }
                    if(k==10)
                    break;
                }
                if(k==10 && n%2!=0)
                {
                    printf("No\n");
                    continue;
                }
                if(k==0)
                {
                    printf("Yes\n");
                    continue;
                }
            }
        }
        if(n%2==0)
        {
            int b[n][max-min+1];
            int mx=max,mn=min,k,at=0,ab=0;
            for(int i=0;i<n;i++)
            {
                for(int j=a[i][0]-min;j<=(a[i][1]-min);j++)
                {
                    b[i][j]=1;
                    if(i<n/2)
                    at++;
                    else
                    ab++;
                }
            }
            if(at!=ab)
            {
                printf("No\n");
                continue;
            }
            else
            {
                int x,y;
                mx=max-min;
                mn=0,k=0;
                for(int i=0;i<=mx;i++)
                {
                    for(int j=0;j<n/2;j++)
                    {
                        if(b[j][i]==1)
                        x=i;
                    }
                    for(int j=n/2;j<n;j++)
                    {
                        if(b[j][i]==1)
                        y=i;
                    }
                }
                for(int i=x,j=y;i<=mx,j<=mx;i++,j++)
                {
                    for(int u=0,v=n/2;u<n/2,v<n;u++,v++)
                    {
                        if(b[u][i]!=b[v][j])
                        {
                            k=10;
                            printf("No\n");
                            break;
                        }
                    }
                    if(k==10)
                    break;
                }
                if(k!=10)
                printf("Yes\n");
            }
        }
    }
    return 0;
}