#include <stdio.h>
#include <string.h>
int main()
{
    char a[1000001],b[1000001],ch;
    /*for(int i=0;i<1000000;i++)
	{
		scanf("%c",&ch);
		if(ch!='0')
		{
            scanf("%s ",a+1);
	        a[0]=ch;
            break;
        }
	}
    for(int i=0;i<1000000;i++)
	{
		scanf("%c",&ch);
		if(ch!='0')
		break;
	}
	scanf("%s",b+1);
	b[0]=ch;*/
    for(int i=0;i<1000000;i++)
	{
		scanf("%c",&a[i]);
		if(a[0]=='0')
		{
            i=-1;
            continue;
        }
		if(a[i]=='\0' || a[i]=='\n')
		break;
	}
    for(int i=0;i<1000000;i++)
	{
		scanf("%c",&b[i]);
		if(b[0]=='0')
		{
            i=-1;
            continue;
        }
		if(b[i]=='\0' || b[i]=='\n')
		break;
	}
    if(strlen(a)==1)
    {
        a[0]='0';
    }
    if(strlen(b)==1)
    b[0]='0';
    if(strlen(a)>1)
    a[strlen(a)-1]='\0';
    if(strlen(b)>1)
    b[strlen(b)-1]='\0';
    char *p=a,*q=b;
    if(strlen(p)<strlen(q))
    printf("<\n");
    else if(strlen(p)>strlen(q))
    printf(">\n");
    else if(strlen(p)==strlen(q))
    {
        for(int i=0;i<strlen(p);i++)
        {
            if(p[i]!=q[i])
            {
                if(p[i]<q[i])
                {
                    printf("<\n");
                    break;
                }
                else
                {
                    printf(">\n");
                    break;
                }
            }
            else if(i==strlen(p)-1)
            printf("=\n");
        }
    }
    return 0;
}