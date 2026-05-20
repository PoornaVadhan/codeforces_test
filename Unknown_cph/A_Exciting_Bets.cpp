#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        long long int a,b;
        cin >> a >> b ;
        if(a==b)
        cout << "0 0" << endl;
        else
        {
            long long int k=abs(b-a);
            long long int rem=min(a,b)%k,moves=min(rem,k-rem);
            cout << k << ' ' << moves << endl;
        }
    }
    return 0;
}