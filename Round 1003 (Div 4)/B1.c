#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
        char s[101];
        scanf("%s",s);
        int l=strlen(s);
        int k=0;
        for(int j=0;j<l-1;j++)
        {
            if(s[j]==s[j+1])
            k++;
        }
        if(k>=1)
        printf("1\n");
        else
        printf("%d\n",l);
    }
    return 0;
}