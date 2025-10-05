#include <stdio.h>
int main()
{
    int n,m;
    scanf("%d%d",&n,&m);
    if(n<1 || n>200000)
    return 0;
    if(m<1 || m>200000)
    return 0;
    int a[n],p=0,q=0;
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        if(a[i]==1)
        p++;
        else
        q++;
    }
    for(int i=0;i<m;i++)
    {
        int a,b;
        scanf("%d%d",&a,&b);
        if((b-a)%2==0)
        printf("0\n");
        else
        {
            if(p<q)
            {
                if((b-a-1)/2<=p)
                printf("1\n");
                else
                printf("0\n");
            }
            else
            {
                if((b-a-1)/2<=q)
                printf("1\n");
                else
                printf("0\n");
            }
        }
    }
    return 0;
}
/*
#include <stdio.h>

int main()
{
    int n, m;
    scanf("%d%d", &n, &m);

    if (n < 1 || n > 200000 || m < 1 || m > 200000)
        return 0;

    int a[n], p = 0, q = 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        if (a[i] == 1)
            p++;
        else
            q++;
    }

    for (int i = 0; i < m; i++)
    {
        int l, r;
        scanf("%d%d", &l, &r);
        int len = r - l + 1;

        if (len % 2 != 0)
        {
            printf("0\n");
        }
        else
        {
            int needed = len / 2;
            if (needed <= p && needed <= q)
                printf("1\n");
            else
                printf("0\n");
        }
    }

    return 0;
}
*/