#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>10000)
    return 0;
    for(int i=0;i<t;i++)
    {
        int r=1,max=0;
        int n;
        scanf("%d",&n);
        if(n<1 || n>200000)
        return 0;
        int a[n];
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[j]);
            if(a[j]<1 || a[j]>n)
            return 0;
            a[j]=a[j]-j;
        }
        while(r)
        {
            r=0;
            for(int j=0;j<n-1;j++)
            {
                if(a[j]>a[j+1])
                {
                    a[j]=a[j]+a[j+1];
                    a[j+1]=a[j]-a[j+1];
                    a[j]=a[j]-a[j+1];
                    r=1;
                }
            }
        }
        for(int j=0;j<n;j++)
        {
            for(int k=j+1;k<n;k++)
            {
                if(k<n-1)
                {
                    if(a[j]!=a[k])
                    {
                        r=k-j;
                        j=k-1;
                        break;
                    }
                }
                else
                {
                    if(a[j]==a[k])
                    {
                        r=k-j+1;
                        j=n;
                        break;
                    }
                    else
                    {
                        r=k-j;
                        j=n;
                        break;
                    }
                }
            }
            if(max<r)
            max=r;
        }
        printf("%d\n",max*(max-1)/2);
    }
}
/*
#include <stdio.h>
#include <stdlib.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        int *a = (int *)malloc(n * sizeof(int));
        int *b = (int *)malloc(n * sizeof(int));
        long long result = 0;

        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
            b[i] = a[i] - i;
        }

        int offset = 200000;
        int *count = (int *)calloc(400001, sizeof(int));

        for (int i = 0; i < n; i++) {
            result += count[b[i] + offset];
            count[b[i] + offset]++;
        }

        printf("%lld\n", result);

        free(a);
        free(b);
        free(count);
    }

    return 0;
}
*/