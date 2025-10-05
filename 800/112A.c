#include <stdio.h>
char lwr(char ch)
{
    if(ch>='A' && ch<='Z')
    ch=ch+32;
    return ch;
}
int main()
{
    char a[101];
    char b[101];
    scanf("%s",a);
    scanf(" %s",b);
    for(int i=0,j=0;a[i]!='\0';i++,j++)
    {
        if((int)lwr(a[i])<(int)lwr(b[i]))
        {
            printf("-1\n");
            return 0;
        }
        if((int)lwr(a[i])>(int)lwr(b[i]))
        {
            printf("1\n");
            return 0;
        }
    }
    printf("0\n");
    return 0;
}