#include <stdio.h>
struct stack
{
    int list[1000];
    int top;
};
void push(struct stack *p,int j)
{
    if(p->top<999)
    {
        p->top++;
        p->list[p->top]=j;
    }
}
void pop(struct stack *p,struct stack *q)
{
    if(p->top>=0)
    {
        if(p->list[p->top]==1)
        push(q,1);
        else
        push(q,0);
        p->top--;
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    if(n<=0 || n>1000)
    return 0;
    int p=0,b=0,k;
    char c;
    struct stack s,q;
    s.top=-1;
    q.top=-1;
    for(int i=0;i<n;i++)
    {
        scanf(" %c",&c);
        scanf("%d",&k);
        if(k<1 || k>1000000)
        return 0;
        if(c=='p' || c=='P')
        {
            p=p+k;
        }
        if(c=='b' || c=='B')
        {
            b=b+k;
            if(b>p)
            {
                push(&s,1);
                b=0;
                p=0;
            }
            else
            {
                push(&s,0);
                p=p-b;
                b=0;
            }
        }
    }
    while(s.top>-1)
    {
        pop(&s,&q);
    }
    while(q.top>-1)
    {
        if(q.list[q.top]==1)
        printf("YES\n");
        else
        printf("NO\n");
        q.top--;
    }
    return 0;
}