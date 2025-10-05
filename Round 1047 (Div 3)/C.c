#include <stdio.h>
#include <stdint.h>

#ifndef _MSC_VER
  #define v2ll(x) __builtin_ctzll(x)
#else
  #include <intrin.h>
  static int v2ll(unsigned long long x) {
      unsigned long idx; _BitScanForward64(&idx, x); return (int)idx;
  }
#endif

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;
    while (t--) {
        unsigned long long a, b;
        scanf("%llu %llu", &a, &b);
        int v = v2ll(b);
        if ((a % 2 == 0) && (v == 0)) {
            printf("-1\n"); 
            continue;
        }
        if ((a % 2 == 1) && (v == 1)) {
            printf("-1\n");
            continue;
        }
        if ((a % 2 == 1) && (v == 0)) {
            unsigned long long ans = a * b + 1ULL;
            printf("%llu\n", ans);
            continue;
        }
        unsigned long long best = 0;
        int have = 0;

        unsigned long long S1 = a + b;
        if ((S1 & 1ULL) == 0ULL)
        { best = S1; have = 1; }
        unsigned long long half = b / 2ULL;
        unsigned long long S2 = a * half + 2ULL;
        if (!have || S2 > best) best = S2, have = 1;
        if (have) printf("%llu\n", best);
        else printf("-1\n");
    }
    return 0;
}
