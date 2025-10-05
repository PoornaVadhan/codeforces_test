#include <stdio.h>
int alpha(char ch)
{
    if(ch>='A' && ch<='Z')
    return 1;
    if(ch>='a' && ch<='z')
    return 1;
    return 0;
}
int main()
{
    char a[101];
    scanf("%s",a);
    for(int i=0;a[i]!='\0';i++)
    {
        if(alpha(a[i]))
        {
            if(a[i]!='A' && a[i]!='a' && a[i]!='E' && a[i]!='e' && a[i]!='I' && a[i]!='i' &&a[i]!='O' && a[i]!='o' &&a[i]!='U' && a[i]!='u' &&a[i]!='Y' && a[i]!='y')
            {
                if(a[i]>='A' && a[i]<='Z')
                printf(".%c",a[i]+32);
                else
                printf(".%c",a[i]);
            }
        }
    }
    printf("\n");
    return 0;
}