#include <stdio.h>
int main()
{
    int n,x=0;
    scanf("%d ",&n);
    char a[n+2],b[n];
    a[0]='0';
    b[0]='\0';
    scanf("%s",a+1);
    a[n+1]='0';
    for(int i=0;i<n+2;i++)
    {
        int j=i+1;
        if(j>n+1)
        break;
        while(a[j]!='0')
        j++;
        b[x]=((char)(j-i+47));
        x++;
        b[x]='\0';
        i=j;
        i--;
    }
    printf("%s\n",b);
    return 0;
}