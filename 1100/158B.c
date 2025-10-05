#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    if(n<1 || n>100000)
    return 0;
    int a[n];
    int s=0,b=0,c=0,k=0;
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        if(a[i]<1 || a[i]>4)
        return 0;
        if(a[i]==1)
        s++;
        if(a[i]==2)
        b++;
        if(a[i]==3)
        c++;
        if(a[i]==4)
        k++;
    }
    if(b%2==0)
    {
        k=k+b/2;
        b=0;
    }
    else
    {
        k=k+b/2;
        b=1;
    }
    if(s==c)
    {
        k+=s;
        s=0;
        c=0;
        if(b==1)
        k++;
    }
    else if(s<c)
    {
        k+=s;
        c=c-s;
        s=0;
        k+=c;
        if(b==1)
        k++;
    }
    else if(s>c)
    {
        k+=c;
        s=s-c;
        c=0;
        if(s>=4)
        {
            k=k+s/4;
            s=s%4;
        }
        if(s>0 && s%3==0)
        {
            if(b==0)
            k++;
            else
            if(b==1)
            k+=2;
        }
        else if(s>0 && s%2==0)
        k++;
        else if(s>0 && s%1==0)
        k++;
    }
    printf("%d\n",k);
    return 0;
}
/*
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int count[5] = {0}; 
    for (int i = 0; i < n; i++) {
        int group_size;
        scanf("%d", &group_size);
        count[group_size]++;
    }

    int taxis = count[4]; 
    int pairs = (count[3] <= count[1]) ? count[3] : count[1];
    taxis += count[3]; 
    count[1] -= pairs;
    taxis += count[2] / 2;
    if (count[2] % 2 != 0) {
        taxis += 1;
        count[1] -= 2;
    }
    if (count[1] > 0) {
        taxis += (count[1] + 3) / 4;
    }

    printf("%d\n", taxis);
    return 0;
}
*/