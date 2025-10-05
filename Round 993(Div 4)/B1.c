#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>100)
    return 0;
    char a[t][101];
    for(int i=0;i<t;i++)
    {
        char b[101];
        scanf(" %s",b);
        int k=0;
        for(int j=strlen(b)-1;j>=0;j--)
        {
            if(b[j]=='p')
            {
                a[i][k]='q';
                k++;
            }
            else if(b[j]=='w')
            {
                a[i][k]='w';
                k++;
            }
            else if(b[j]=='q')
            {
                a[i][k]='p';
                k++;
            }
            if(b[j]=='\0')
            break;
        }
        a[i][k]='\0';
    }
    for(int i=0;i<t;i++)
    {
        for(int j=0;j<strlen(a[i]);j++)
        {
            if(a[i][j]=='\0')
            break;
            else
            printf("%c",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}