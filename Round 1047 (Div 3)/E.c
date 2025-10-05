#include <stdio.h>
#include <stdlib.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n;
        long long k;
        scanf("%d %lld", &n, &k);
        int a[n];
        int freq[n+2]; 
        for(int i = 0; i <= n+1; i++) freq[i] = 0;
        for(int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
            freq[a[i]]++;
        }
        for(long long op = 0; op < k; op++)
        {
            int new_a[n];     
            int changed = 0;   
            for(int i = 0; i < n; i++)
            {
                freq[a[i]]--; 
                int mex = 0;
                while(freq[mex] > 0) mex++;
                new_a[i] = mex;
                if(new_a[i] != a[i]) changed = 1;
                freq[a[i]]++; 
            }
            for(int i = 0; i < n; i++)
            {
                freq[a[i]]--;      
                a[i] = new_a[i];   
                freq[a[i]]++;
            }
            if(changed == 0) break;
        }
        long long sum = 0;
        for(int i = 0; i < n; i++) sum += a[i];
        printf("%lld\n", sum);
    }

    return 0;
}
