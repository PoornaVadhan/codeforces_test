#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,t;
    cin >> n >> t;
    if(t%2!=0)
    cout << (t+1)/2 << endl;
    else
    cout << 1+((n-t)/2) << endl;
    return 0;
}