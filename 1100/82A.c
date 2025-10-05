#include <stdio.h>
#include <math.h>
int main()
{
    int n,k=0;
    scanf("%d",&n);
    char ch[5][20]={"Sheldon","Leonard","Penny","Rajesh","Howard"};
    while(1)
    {
        if(((pow(2,k)*5-5)<n)&&((pow(2,k+1)*5-5)>=n))
        break;
        k++;
    }
    n=n-(5*(int)pow(2,k)-5)-1;
    printf("%s\n",ch[n/((int)pow(2,k))]);
}