/*#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int a=0;a<t;a++)
    {
        char str[101];
        fgets(str,101,stdin);
        if(strlen(str)>0)
        {
            printf("%c",str[0]);
            for(int i=0;i<strlen(str);i++)
            {
                if(str[i]==' ')
                {
                    if(i+1<strlen(str))
                    printf("%c",str[i+1]);
                }
            }
            printf("\n");
        }
    }
    return 0;
}*/

#include <stdio.h>
#include <string.h>
int main() {
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++) {
        char word1[11];
        char word2[11];
        char word3[11];
        if (scanf("%s %s %s", word1, word2, word3) == 3) {
            printf("%c%c%c\n", word1[0], word2[0], word3[0]);
        }
    }
    return 0;
}