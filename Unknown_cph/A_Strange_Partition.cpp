#include <bits/stdc++.h>
using namespace std;
long long int ce(long long int n,long long int x)
{
    if(n%x==0)
    return n/x;
    else
    return n/x+1;
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        long long int x,min_sum=0,max_sum=0;
        cin >> n >> x;
        vector<int> A(n,0);
        for(int i=0;i<n;i++)
        {
            cin >> A[i];
            min_sum=min_sum+A[i];
            max_sum=max_sum+ce(A[i],x);
        }
        cout << ce(min_sum,x) << ' ' << max_sum << endl;
    }
    return 0;
}