#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<int> A(n,0);
        for(int i=0;i<n;i++)
        cin >> A[i];
        for(int i=1;i<n-1;i++)
        {
            if(A[i-1]<A[i] && A[i]>A[i+1])
            {
                cout << "YES" << endl;
                cout << i << ' ' << i+1 << ' ' << i+2 << endl;
                break;
            }
            else if(i==n-2)
            cout << "NO" << endl;
        }
    }
    return 0;
}