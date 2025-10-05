#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    
    while (t--) {
        int n;
        scanf("%d", &n);
        
        int a[n + 2];
        a[0] = a[n + 1] = 0; // Extend array for easier boundary handling
        
        for (int i = 1; i <= n; i++) {
            scanf("%d", &a[i]);
        }
        
        int b[n];
        for (int i = 1; i <= n; i++) {
            b[i - 1] = a[i] + (a[i - 1] / 2) + (a[i + 1] / 2);
        }
        
        for (int i = 0; i < n; i++) {
            printf("%d ", b[i]);
        }
        printf("\n");
    }
    
    return 0;
}
