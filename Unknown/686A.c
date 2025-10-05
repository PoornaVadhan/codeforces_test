#include <stdio.h>
int main()
{
	int n,k=0;
	long long int x;
	scanf("%d%lld",&n,&x);
	for(int i=0;i<n;i++)
	{
		char ch;
		long long int d;
		scanf(" %c%lld",&ch,&d);
		if(ch=='+')
		x+=d;
		else
		{
			if(x>=d)
			x=x-d;
			else
			k++;
		}
	}
	printf("%lld %d\n",x,k);
	return 0;
}
