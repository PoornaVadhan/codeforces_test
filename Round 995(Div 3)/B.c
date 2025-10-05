#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>10000)
    return 0;
    int r[t];
    for(int i=0;i<t;i++)
    {
        r[i]=0;
        int n,a,b,c;
        scanf("%d%d%d%d",&n,&a,&b,&c);
        r[i]=((n)/(a+b+c))*3;
        n=n-((a+b+c)*r[i]/3);
        int k=1;
        while(n>0)
        {
            r[i]++;
            if(k==1)
            {
                n=n-a;
                k++;
            }
            else if(k==2)
            {
                n=n-b;
                k++;
            }
            else if(k==3)
            {
                n=n-c;
                k++;
            }
        }
    }
    for(int i=0;i<t;i++)
    {
        printf("%d\n",r[i]);
    }
    return 0;
}
/*
#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);

    if (t < 1 || t > 10000) return 0;

    while (t--) {
        int n, a, b, c;
        scanf("%d%d%d%d", &n, &a, &b, &c);

        int cycle_sum = a + b + c;
        int full_cycles = n / cycle_sum;
        int covered_distance = full_cycles * cycle_sum;
        int day = full_cycles * 3; 
        if (covered_distance < n) {
            day++; 
            covered_distance += a;
            if (covered_distance < n) {
                day++;
                covered_distance += b;
                if (covered_distance < n) {
                    day++; 
                    covered_distance += c;
                }
            }
        }

        printf("%d\n", day);
    }

    return 0;
}
*/