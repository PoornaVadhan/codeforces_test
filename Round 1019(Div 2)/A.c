#include <stdio.h>
#include <stdbool.h>
int countDistinctElements(int n, int arr[n]) {
    if (n <= 0) {
        return 0;
    }

    int distinctCount = 0;
    int seen[101] = {0};
    for (int i = 0; i < n; i++) {
        if (seen[arr[i]] == 0) {
            distinctCount++;
            seen[arr[i]] = 1;
        }
    }
    return distinctCount;
}
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        int a[n];
        for(int i=0;i<n;i++)
        scanf("%d",&a[i]);
        printf("%d\n",countDistinctElements(n,a));
    }
    return 0;
}