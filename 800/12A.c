#include <stdio.h>
int main()
{
    char a[3][3];
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            scanf(" %c",&a[i][j]);
        }
    }
    if(a[0][0]==a[2][2] && a[0][1]==a[2][1] && a[0][2]==a[2][0] && a[1][0]==a[1][2])
    printf("Yes\n");
    else
    printf("No\n");
    return 0;
}