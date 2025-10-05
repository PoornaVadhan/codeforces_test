/*#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int a=0;a<t;a++)
    {
        char p[200001],s[200001];
        scanf("%s",p);
        scanf(" %s",s);
        int k=1;
        int x,y;
        for(int i=0,j=0;i<strlen(p),j<strlen(s);i++,j++)
        {
            x=i,y=j;
            while(p[i]==p[x+1])
            x++;
            while(s[i]==s[x+1])
            y++;
            if((2*(x-i+1)<(y-j+1)))
            k=0;
            i=x;
            j=y;
        }
        if(k)
        printf("YES\n");
        else
        printf("NO\n");
    }
    return 0;
}*/

#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        char p[200001], s[200001];
        scanf("%s", p);
        scanf("%s", s);

        int p_len = strlen(p);
        int s_len = strlen(s);
        int s_index = 0;
        bool possible = true;

        for (int i = 0; i < p_len; i++) {
            if (s_index >= s_len) {
                possible = false;
                break;
            }

            if (p[i] == s[s_index]) {
                int count_p = 1;
                while (i + 1 < p_len && p[i] == p[i + 1]) {
                    count_p++;
                    i++;
                }

                int count_s = 0;
                while (s_index < s_len && s[s_index] == p[i]) {
                    count_s++;
                    s_index++;
                }

                if (count_s < count_p || count_s > 2 * count_p) {
                    possible = false;
                    break;
                }
            } else {
                possible = false;
                break;
            }
        }

        if (possible && s_index == s_len) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }
    return 0;
}