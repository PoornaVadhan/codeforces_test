#include <stdio.h>
#include <stdlib.h>
int possibility(int n)
{
    int k=0,q=1;
    char **s;
    s=(char **)malloc(10*sizeof(char *));
    for(int i=0;i<10;i++)
    s[i]=(char *)malloc(7*sizeof(char));
    s[0]="1111110";
    s[1]="0010010";
    s[2]="0111101";
    s[3]="0110111";
    s[4]="1010011";
    s[5]="1100111";
    s[6]="1101111";
    s[7]="0110010";
    s[8]="1111111";
    s[9]="1110111";
    for(int i=0;i<10;i++)
    {
        q=1;
        for(int j=0;j<7;j++)
        {
            if(s[n][j]=='1')
            {
                if(s[i][j]!='1')
                {
                    q=0;
                    break;
                }
            }
        }
        if(q)
        k++;
    }
    return k;
}
int main()
{
    char a[3];
    scanf("%s",a);
    printf("%d\n",possibility(((int)a[0])-48)*possibility(((int)a[1])-48));
    return 0;
}