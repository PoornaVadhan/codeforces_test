#include <bits/stdc++.h>
using namespace std;
bool check(int n)
{
    for (int b = 0; b < 2020; b++) {
        long long rem = n - (long long)b * 2021;
        if (rem < 0) break;
        if (rem % 2020 == 0) return true;
    }
    return false;
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        if(check(n))
        cout << "YES" << endl;
        else
        cout << "NO" << endl;
    }
    return 0;
}