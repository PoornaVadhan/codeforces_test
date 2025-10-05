#include <stdio.h>
int main()
{
    int hh,mm,H,D,N;
    float C;
    scanf("%d%d",&hh,&mm);
    scanf("%d %d %f %d",&H,&D,&C,&N);
    if(hh>=20)
    {
        C=(C*0.8);
        int k=(H/N);
        if(H%N!=0)
        k++;
        printf("%.4f\n",(k*C));
    }
    else
    {
        int diff=0;
        diff=(20-hh-1)*60+(60-mm);
        int k=(H/N);
        if(H%N!=0)
        k++;
        float min=k*C;
        H=H+(D*diff);
        k=(H/N);
        if(H%N!=0)
        k++;
        C=C*(0.8);
        if(min>(k*C))
        min=k*C;
        printf("%.4f\n",min);
    }
    return 0;
}