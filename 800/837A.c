#include <stdio.h>
#include <string.h>
int main()
{
    int n;
    scanf("%d ",&n);
    if(n<1 || n>200)
    return 0;
    char a[n];
    fgets(a,n+1,stdin);
    int max=0,k=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]>='A' && a[i]<='Z')
        k++;
        else if(a[i]==' ')
        {
            if(max<k)
            max=k;
            k=0;
        }
        if(max<k)
        max=k;
    }
    printf("%d\n",max);
    return 0;
}