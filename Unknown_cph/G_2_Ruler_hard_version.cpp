#include <bits/stdc++.h>
using namespace std;
int length(int n,int x)
{
    if(n<x)
    return n;
    else
    return n+1;
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int a=2,b=999,x=rand()%998+2,p,q,area;
        while(b-a>=2)
        {
            p=a+(b-a)/3;
            q=a+2*(b-a)/3;
            cout << "? " << p << ' ' << q << endl;
            cin >> area;
            if(area==-1)
            return 0;
            if(area-p*q==0)
            a=q+1;
            else if(area-p*q==p)
            {
                a=p+1;
                b=q;
            }
            else
            b=p;
        }
        if(a==b)
        cout << "! " << b << endl;
        else
        {
            cout << "? " << a << ' ' << a << endl;
            int area;
            cin >> area;
            if(area==a*a)
            cout << "! " << b << endl;
            else
            cout << "! " << a << endl;
        }
    }
}