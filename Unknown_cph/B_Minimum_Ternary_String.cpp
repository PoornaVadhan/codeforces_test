#include <bits/stdc++.h>
using namespace std;
int main()
{
    string str;
    cin >> str;
    int changes=-1,k=size(str);
    while(changes!=0)
    {
        changes=0;
        for(int i=0;i<k-1;i++)
        {
            if(str[i]=='1' && str[i+1]=='0')
            {
                str[i]='0';
                str[i+1]='1';
                changes++;
            }
            else if(str[i]=='2' && str[i+1]=='1')
            {
                str[i]='1';
                str[i+1]='2';
                changes++;
            }
        }
    }
    cout << str << endl;
    return 0;
}