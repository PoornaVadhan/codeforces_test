#include <stdio.h>
#include <stdlib.h>
int compare(const void *a, const void *b)
{
    return (*(int *)a - *(int *)b);
}
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    scanf("%d",&a[i]);
    qsort(a,n,sizeof(int),compare);
    int b[n];
    int x=0,y=n-1;
    for(int i=0;i<n;i++)
    {
        if(a[i]==a[i+1])
        {
            
        }
    }
    return 0;
}