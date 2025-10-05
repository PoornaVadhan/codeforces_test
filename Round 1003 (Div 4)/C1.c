/*#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++)
    {
        int n,m;
        scanf("%d%d",&n,&m);
        int a[n],b[m];
        for(int j=0;j<n;j++)
        scanf("%d",&a[j]);
        for(int j=0;j<m;j++)
        scanf("%d",&b[j]);
        int x=1;
        if(n>1)
        {
            for(int j=0;j<n-1;j++)
            {
                if(a[j]>a[j+1])
                {
                    int temp=a[j];
                    a[j]=b[0]-a[j];
                    if(j>0)
                    {
                        if(a[j-1]<=a[j] && a[j]<=a[j+1])
                        continue;
                        else
                        {
                            a[j]=temp;
                            a[j+1]=b[0]-a[j+1];
                            if(a[j-1]<=a[j] && a[j]<=a[j+1])
                            continue;
                            else
                            {
                                a[j]=b[0]-a[j];
                                if(a[j-1]<=a[j] && a[j]<=a[j+1])
                                continue;
                                else
                                {
                                    x=0;
                                    break;
                                }
                            }
                        }
                    }
                    else
                    {
                        if(a[j]<=a[j+1])
                        continue;
                        else
                        {
                            a[j]=temp;
                            a[j+1]=b[0]-a[j+1];
                            if(a[j]<=a[j+1])
                            continue;
                            else
                            {
                                a[j]=b[0]-a[j];
                                if(a[j]<=a[j+1])
                                continue;
                                else
                                {
                                    x=0;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
        if(x)
        printf("Yes\n");
        else
        printf("No\n");
    }
    return 0;
}*/

#include <stdio.h>
#include <stdbool.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n, m;
        scanf("%d %d", &n, &m);
        int a[n], b[m];
        for (int i = 0; i < n; i++) scanf("%d", &a[i]);
        for (int i = 0; i < m; i++) scanf("%d", &b[i]);

        bool possible = true;
        int prev = -1; 
        for (int i = 0; i < n; i++) {
            int option1 = a[i]; 
            int option2 = b[0] - a[i]; 
            if (option1 >= prev && option2 >= prev) {
                prev = (option1 < option2) ? option1 : option2;
            } else if (option1 >= prev) {
                prev = option1;
            } else if (option2 >= prev) {
                prev = option2;
            } else {
                possible = false;
                break;
            }
        }

        if (possible) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }
    return 0;
}