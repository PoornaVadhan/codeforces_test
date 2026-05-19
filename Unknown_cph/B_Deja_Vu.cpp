#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,q;
        cin >> n >> q;
        vector<long long> A(n,0);
        vector<int> X(q,0);
        for(int i=0;i<n;i++)
        cin >> A[i];
        for(int i=0;i<q;i++)
        cin >> X[i];
        for(int i=0;i<q;i++)
        {
            long long k=pow(2,X[i]);
            for(int j=0;j<n;j++)
            {
                if(A[j]%k==0)
                A[j]+=k/2;
            }
        }
        for(int i=0;i<n;i++)
        cout << A[i] << ' ';
        cout << endl;
    }
    return 0;
}