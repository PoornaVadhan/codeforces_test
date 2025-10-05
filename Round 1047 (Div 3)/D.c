#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int n;
        scanf("%d", &n);
        int b[n], c[n], a[n], idx[n];
        for (int i = 0; i < n; i++)
        {
            c[i] = 0;
        }
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &b[i]);
            c[b[i] - 1]++;
        }
        int possible = 1;
        for (int i = 0; i < n; i++)
        {
            if (c[i] > 0 && (c[i] % (i + 1) != 0)) {
                possible = 0;
                break;
            }
        }
        if (!possible)
        {
            printf("-1\n");
            continue;
        }
        int label = 1;
        for (int x = 1; x <= n; x++)
        {
            if (c[x - 1] == 0) continue;
            int count = 0;
            for (int i = 0; i < n; i++)
            {
                if (b[i] == x) {
                    idx[count++] = i;
                }
            }
            for (int j = 0; j < count; j++)
            {
                a[idx[j]] = label;
                if ((j + 1) % x == 0) {
                    label++;
                }
            }
        }
        for (int i = 0; i < n; i++)
        {
            printf("%d ", a[i]);
        }
        printf("\n");
    }
    return 0;
}
