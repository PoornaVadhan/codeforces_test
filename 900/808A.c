#include <stdio.h>
#include <math.h>
int main()
{
    int n;
    scanf("%d",&n);
    if(n<1 || n>1000000000)
    return 0;
    int k=n,i=0;
    while((k/(int)pow(10,i))!=0)
    {
        i++;
    }
    i--;
    k=(n/pow(10,i))+1;
    k=k*pow(10,i);
    printf("%d\n",k-n);
    return 0;
}
/*
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);

    if (n < 1 || n > 1000000000) {
        return 0;
    }

    int temp = n, power_of_ten = 1;
    while (temp >= 10) {
        temp /= 10;
        power_of_ten *= 10;
    }
    int next_lucky_year = (n / power_of_ten + 1) * power_of_ten;
    printf("%d\n", next_lucky_year - n);

    return 0;
}
*/