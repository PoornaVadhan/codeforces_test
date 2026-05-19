#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;
    cin >> n >> m;
    vector<int> V(n,0),ans(n,0);
    set<int> S;
    for(int i=0;i<n;i++)
    cin >> V[i];
    for(int i=n-1;i>=0;i--)
    {
        S.insert(V[i]);
        ans[i]=S.size();
    }
    for(int i=0;i<m;i++)
    {
        int k;
        cin >> k;
        cout << ans[k-1] << endl;
    }
    return 0;
}