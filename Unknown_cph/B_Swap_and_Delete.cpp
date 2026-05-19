#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;
        int n,a=0,b=0,i=0;
        n=s.length();
        for(int i=0;i<n;i++)
        {
            if(s[i]=='0')
            a++;
            else if(s[i]=='1')
            b++;
        }
        for(i=0;i<n;i++)
        {
            if(a<0 || b<0)
            {
                cout << n-i+1 << endl;
                break;
            }
            if(s[i]=='0')
            b--;
            else
            a--;
        }
        if(i==n)
        {
            if((a<0 || b<0))
            cout << 1 << endl;
            else if((a==0 && b==0))
            cout << 0 << endl;
        }
    }
    return 0;
}