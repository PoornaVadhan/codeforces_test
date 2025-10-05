#include <stdio.h>
#include <stdlib.h>
int main()
{
    int k=0,traf=0;
    char **a;
    a=(char **)malloc(100*sizeof(char *));
    for(int i=0;i<100;i++)
    a[i]=(char *)malloc(100*sizeof(char));
    fgets();
    printf("%s\n",a);
}