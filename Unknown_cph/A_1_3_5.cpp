#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    vector<int> V(6,-1);
    V[1]=1,V[2]=2,V[3]=0,V[4]=1,V[5]=0;
    while(t--)
    {
        int k;
        cin >> k;
        if((int)V.size()<=k)
        V.resize(k+1,-1);
        for(int i=6;i<=k;i++)
        {
            if(V[i]==-1)
            V[i]=min(V[i-3],V[i-5]);
        }
        cout << V[k] << endl;
    }
    return 0;
}