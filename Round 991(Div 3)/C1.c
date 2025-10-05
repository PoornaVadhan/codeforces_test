#include <stdio.h>
#include <math.h>
int main()
{
    int t;
    scanf("%d",&t);
    if(t<1 || t>10000)
    return 0;
    int a[t];
    for(int i=0;i<t;i++)
    {
        a[i]=0;
        long long int n;
        scanf("%lld",&n);
        if(n%9!=0)
        {
            int k=0;
            long long int j=n,c=n;
            while(1)
            {
                if(n/(long long int)pow(10,k)==0)
                {
                    k--;
                    break;
                }
                else
                {
                    k++;
                }
            }
            while(k>=0)
            {
                if(j/(long long int)pow(10,k)<4)
                {
                    int a=j/(long long int)pow(10,k);
                    n=n-(long long int)(pow(10,k)*a);
                    a=a*a;
                    j=j%(long long int)pow(10,k);
                    n=n+(pow(10,k)*a);
                    k--;
                    if(n%9==0)
                    {
                        break;
                    }
                    else
                    n=c;
                }
                else
                k--;
            }
        }
        long long int c=n;
        if(n%9!=0)
        {
            int k=0;
            long long int j=n;
            while(1)
            {
                if(n/(long long int)pow(10,k)==0)
                {
                    k--;
                    break;
                }
                else
                {
                    k++;
                }
            }
            while(k>=0)
            {
                if(j/(long long int)pow(10,k)<4)
                {
                    int a=j/(long long int)pow(10,k);
                    n=n-(long long int)(pow(10,k)*a);
                    a=a*a;
                    j=j%(long long int)pow(10,k);
                    n=n+(pow(10,k)*a);
                    k--;
                    if(n%9==0)
                    {
                        break;
                    }
                }
                else
                k--;
            }
        }
        if(n%9==0)
        {
            a[i]=1;
        }
    }
    for(int i=0;i<t;i++)
    {
        if(a[i]==1)
        printf("Yes\n");
        else
        printf("No\n");
    }
    return 0;
}