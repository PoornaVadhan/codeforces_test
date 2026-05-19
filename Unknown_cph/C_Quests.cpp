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
        vector<int> A(n,0);
        vector<int> B(n,0);
        for(int i=0;i<n;i++)
        cin >> A[i];
        for(int i=0;i<n;i++)
        cin >> B[i];
        vector<int> max(n);
        max[0]=A[0]+(k-1)*B[0];
        int m=B[0];
        if(k>n)
        {
            for(int i=1;i<n;i++)
            {
                max[i]=max[i-1]+A[i]-(k-i)*m;
                if(B[i]>m)
                m=B[i];
                max[i]+=(k-1-i)*m;
            }
            m=max[0];
            for(int i=1;i<n;i++)
            {
                if(max[i]>m)
                m=max[i];
            }
            cout << m << endl;
        }
        else
        {
            for(int i=1;i<k;i++)
            {
                max[i]=max[i-1]+A[i]-(k-i)*m;
                if(B[i]>m)
                m=B[i];
                max[i]+=(k-1-i)*m;
            }
            m=max[0];
            for(int i=1;i<k;i++)
            {
                if(max[i]>m)
                m=max[i];
            }
            cout << m << endl;
        }
    }
    return 0;
}