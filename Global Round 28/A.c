#include <stdio.h>
#include <math.h>
int r33(int n)
{
    int k=0,s=0;
    if(n>33)
    {
        while(n>0)
        {
            if(n%100==33)
            {
                n=n/100;
            }
            else
            {
                s=s+(n%10)*pow(10,k);
                k++;
                n=n/10;
            }
        }
        n=s;
    }
    return n;
}
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>10000)
    return 0;
    int r[t];
    for(int i=0;i<t;i++)
    {
        int n;
        scanf("%d",&n);
        if(n<1 || n>1000000000)
        return 0;
        r[i]=0;
        while(n>0)
        {
            n=r33(n);
            if(n>0)
            n=n-33;
        }
        if(n==0)
        r[i]=1;
    }
    for(int i=0;i<t;i++)
    {
        if(r[i]==1)
        printf("YES\n");
        else
        printf("NO\n");
    }
    return 0;
}
/*
#include <stdio.h>
#include <string.h>
void remove33(char *num) {
    char result[20];
    int j = 0;

    for (int i = 0; num[i] != '\0'; i++) {
        if (num[i] == '3' && num[i + 1] == '3') {
            i++; 
        } else {
            result[j++] = num[i];
        }
    }
    result[j] = '\0';
    strcpy(num, result);
}

int canUnlock(int n) {
    if (n % 33 == 0) return 1; 

    char num[20];
    sprintf(num, "%d", n);

    while (1) {
        remove33(num);
        n = atoi(num);
        if (n == 0) return 1; 
        if (n % 33 == 0) return 1; 
        if (strstr(num, "33") == NULL) break; 
    }

    return 0; 
}

int main() {
    int t;
    scanf("%d", &t);

    if (t < 1 || t > 10000) return 0;

    for (int i = 0; i < t; i++) {
        int n;
        scanf("%d", &n);

        if (n < 1 || n > 1000000000) continue;

        if (canUnlock(n)) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }
    return 0;
}
*/