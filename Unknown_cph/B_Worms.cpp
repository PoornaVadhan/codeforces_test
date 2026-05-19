#include <bits/stdc++.h>
using namespace std;
int check(int k,vector<int> &S,int n)
{
    int a=0,b=n;
    while(a<b)
    {
        int mid=(a+b)/2;
        if(S[mid]<=k)
        a=mid+1;
        else
        b=mid;
    }
    return a;
}
int main()
{
    int n,m,A;
    cin >> n;
    vector<int> V(n,0),S(n+1,0);
    cin >> V[0];
    S[0]=1;
    for(int i=1;i<n;i++)
    {
        cin >> V[i];
        S[i]=V[i-1]+S[i-1];
    }
    S[n]=V[n-1]+S[n-1];
    cin >> m;
    for(int i=0;i<m;i++)
    {
        cin >> A;
        int k=check(A,S,n);
        cout << k << endl;
    }
    return 0;
}