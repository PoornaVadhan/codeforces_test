#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main()
{
    char a[100001];
    scanf("%s",a);
    int k=0,l=0,len=strlen(a);
    char *b,*c;
    b=(char *)malloc(len*sizeof(char));
    c=(char *)malloc(len*sizeof(char));
    b[0]='\0',c[0]='\0';
    for(int i=0;i<len;i++)
    {
        if(a[i]=='a')
        {
            k++;
            l=i;
        }
    }
    int x=0;
    for(int i=l+1;i<len;i++)
    {
        c[x]=a[i];
        x++;
        c[x]='\0';
    }
    x=0;
    for(int i=0;i<=l;i++)
    {
        if(a[i]!='a')
        {
            b[x]=a[i];
            x++;
            b[x]='\0';
        }
    }
    int blen=strlen(b),clen=strlen(c);
    if((blen+clen)%2==0)
    {
        if(blen>clen)
        printf(":(\n");
        else if(blen<clen)
        {
            while((clen-blen)!=0)
            {
                b[x]=c[0];
                c=c+1;
                blen++;
                clen--;
                x++;
                b[x]='\0';
            }
            if(strcmp(b,c)==0)
            {
                for(int i=0;i<(k+blen);i++)
                printf("%c",a[i]);
                printf("\n");
            }
            else
            printf(":(\n");
        }
        else
        {
            if(strcmp(b,c)==0)
            {
                for(int i=0;i<(k+blen);i++)
                printf("%c",a[i]);
                printf("\n");
            }
            else
            printf(":(\n");
        }
    }
    else
    printf(":(\n");
}