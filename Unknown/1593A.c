#include <stdio.h>
int main()
{
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++)
	{
		int a,b,c;
		scanf("%d%d%d",&a,&b,&c);
		int max=a;
		if(max<b)
		max=b;
		if(max<c)
		max=c;
		if(max==a && max==b && max==c)
		{
			printf("1 1 1\n");
		}
		else if(max==a && max==b)
		{
			printf("1 1 %d\n",max+1-c);
		}
		else if(max==a && max==c)
		{
			printf("1 %d 1\n",max+1-b);
		}
		else if(max==c && max==b)
		{
			printf("%d 1 1\n",max+1-a);
		}
		else
		{
			if(max!=a)
			printf("%d ",max+1-a);
			else
			printf("0 ");
			if(max!=b)
			printf("%d ",max+1-b);
			else
			printf("0 ");
			if(max!=c)
			printf("%d\n",max+1-c);
			else
			printf("0\n");
		}
	}
	return 0;
}
