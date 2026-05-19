#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,a=0,b=0;
        cin >> n;
        while(n%2==0)
        {
            a++;
            n/=2;
        }
        while(n%3==0)
        {
            b++;
            n/=3;
        }
        if(n>1 || a>b)
        cout << "-1" << endl;
        else
        cout << 2*b-a << endl;
    }
    return 0;
}