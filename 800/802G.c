#include <stdio.h>
#include <string.h>
int main()
{
    char a[1001];
    scanf("%s",a);
    char b[]="heidi";
    int j=0;
    for(int i=0;i<strlen(a);i++)
    {
        if(a[i]==b[j])
        {
            j++;
        }
        if(j==strlen(b))
        break;
    }
    if(j==strlen(b))
    printf("YES\n");
    else
    printf("NO\n");
    return 0;
}