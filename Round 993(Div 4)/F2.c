#include <stdio.h>
int main()
{
    int n, m, q;
    scanf("%d%d%d", &n, &m, &q);
    int a[n],b[m];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < m; i++)
    {
        scanf("%d", &b[i]);
    }
    long long sum = 0;
    long long rsum[n], csum[m];
    for (int i = 0; i < n; i++)
    {
        rsum[i] = 0;
        for (int j = 0; j < m; j++)
        {
            long long val = (long long) a[i] * b[j];
            rsum[i] += val;
            sum += val;
        }
    }
    for (int j = 0; j < m; j++)
    {
        csum[j] = 0;
        for (int i = 0; i < n; i++)
        {
            csum[j] += (long long) a[i] * b[j];
        }
    }
    for (int query = 0; query < q; query++)
    {
        long long x;
        scanf("%lld", &x);
        int found = 0;
        for (int r = 0; r < n; r++)
        {
            for (int c = 0; c < m; c++)
            {
                long long beauty_after_operation = sum - rsum[r] - csum[c] + (long long) a[r] * b[c];
                if (beauty_after_operation == x)
                {
                    found = 1;
                    break;
                }
            }
            if (found) break;
        }
        if (found)
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }
    return 0;
}
