#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
        char s[11];
        scanf("%s",s);
        int l=strlen(s);
        s[l-1]='\0';
        s[l-2]='i';
        printf("%s\n",s);
    }
    return 0;
}