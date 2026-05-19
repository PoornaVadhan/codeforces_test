#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,k;
        cin >> n >> k;
        vector<int> A(n);
        for(int i=0;i<n;i++)
        cin >> A[i];
        int min;
        if(A[0]%k!=0)
        min=k-A[0]%k;
        else
        min=0;
        for(int i=1;i<n;i++)
        {
            if(A[i]%k!=0)
            A[i]=k-A[i]%k;
            else
            A[i]=0;
            if(min>A[i])
            min=A[i];
        }
        cout << min << endl;
    }
    return 0;
}