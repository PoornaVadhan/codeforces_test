#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string c;
        cin >> c;
        int a=0,b=0;
        for(char i:c)
        {
            if(i=='0')
            a++;
            else
            b++;
        }
        if(min(a,b)%2==0)
        cout << "NET" << endl;
        else
        cout << "DA" << endl;
    }
    return 0;
}