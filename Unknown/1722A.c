#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d",&t);
    char str[]="Timur";
    for(int q=0;q<t;q++)
    {
        int n;
        scanf("%d",&n);
        if(n!=5)
        {
            char ch[n];
            scanf("%s",ch);
            printf("No\n");
        }
        else
        {
            char ch[6];
            for(int i=0;i<5;i++)
            ch[i]=' ';
            ch[5]='\0';
            for(int i=0;i<6;i++)
            {
                char s;
                scanf("%c",&s);
                if(s=='T')
                ch[0]='T';
                else if(s=='i')
                ch[1]='i';
                else if(s=='m')
                ch[2]='m';
                else if(s=='u')
                ch[3]='u';
                else if(s=='r')
                ch[4]='r';
            }
            if(strcmp(str,ch)==0)
            printf("Yes\n");
            else
            printf("No\n");
        }
    }
    return 0;
}