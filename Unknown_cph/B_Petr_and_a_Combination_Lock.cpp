#include <bits/stdc++.h>
using namespace std;
bool check(vector<int> &V,int i,int sum,int n)
{
    if((i==n) && (sum%360==0))
    return true;
    else if(i<n && i>=0)
    return (check(V,i+1,sum+V[i],n) || check(V,i+1,sum-V[i],n));
    return false;
}
int main()
{
    int n;
    cin >> n;
    vector<int> V(n,0);
    for(int i=0;i<n;i++)
    cin >> V[i];
    if(check(V,0,0,n))
    cout << "YES" << endl;
    else
    cout<< "NO" << endl;
    return 0;
}