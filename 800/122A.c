#include <stdio.h>
#include <math.h>
int lucky(int n)
{
    while(n>0)
    {
        if((n%10)==4 || (n%10)==7)
        n=n/10;
        else
        return 0;
    }
    return 1;
}
int aluck(int n)
{
    for(int i=1;i*i<=n;i++)
    {
        if(n%i==0)
        {
            if(lucky(i) || lucky(n/i))
            {
                return 1;
            }
        }
    }
    return 0;
}
int main()
{
    int n;
    scanf("%d",&n);
    if(n<1 || n>1000)
    return 0;
    if(lucky(n))
    {
        printf("YES\n");
        return 0;
    }
    else
    {
        if(aluck(n))
        printf("YES\n");
        else
        printf("NO\n");
    }
    return 0;
}
/*
#include <stdio.h>
int lucky(int n) {
    while (n > 0) {
        if ((n % 10) == 4 || (n % 10) == 7) {
            n /= 10;
        } else {
            return 0;
        }
    }
    return 1;
}
int aluck(int n) {
    for (int i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            if (lucky(i) || lucky(n / i)) {
                return 1;
            }
        }
    }
    return 0;
}

int main() {
    int n;
    scanf("%d", &n);
    if (n < 1 || n > 1000) {
        return 0;
    }
    if (lucky(n)) {
        printf("YES\n"); 
    } else if (aluck(n)) {
        printf("YES\n"); 
    } else {
        printf("NO\n"); 
    }

    return 0;
}
*/