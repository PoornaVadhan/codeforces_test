#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    char a[n][3];
    for(int i=0;i<n;i++)
    {
        scanf("%s",a[i]);
    }
    for(int i=0;i<n;i++)
    {
        if((int)a[i][0]==(int)a[i][2])
        {
            if(a[i][1]=='=')
            {
                for(int j=0;j<3;j++)
                {
                    printf("%c",a[i][j]);
                }
                printf("\n");
            }
            else
            {
                a[i][1]='=';
                for(int j=0;j<3;j++)
                {
                    printf("%c",a[i][j]);
                }
                printf("\n");
            }
        }
        else if((int)a[i][0]<(int)a[i][2])
        {
            if(a[i][1]=='<')
            {
                for(int j=0;j<3;j++)
                {
                    printf("%c",a[i][j]);
                }
                printf("\n");
            }
            else
            {
                a[i][1]='<';
                for(int j=0;j<3;j++)
                {
                    printf("%c",a[i][j]);
                }
                printf("\n");
            }
        }
        else if((int)a[i][0]>(int)a[i][2])
        {
            if(a[i][1]=='>')
            {
                for(int j=0;j<3;j++)
                {
                    printf("%c",a[i][j]);
                }
                printf("\n");
            }
            else
            {
                a[i][1]='>';for(int j=0;j<3;j++)
                {
                    printf("%c",a[i][j]);
                }
                printf("\n");
            }
        }
    }
}