#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    long long int r1[n],r2[n];
    for(int i=0;i<n;i++)
    cin >> r1[i];
    for(int i=0;i<n;i++)
    cin >> r2[i];
    long long int arr[3][n];
    arr[0][n-1]=r1[n-1];
    arr[1][n-1]=r2[n-1];
    arr[2][n-1]=0;
    for(int j=n-2;j>=0;j--)
    {
        arr[0][j]=r1[j]+max(arr[1][j+1],arr[2][j+1]);
        arr[1][j]=r2[j]+max(arr[0][j+1],arr[2][j+1]);
        arr[2][j]=max(arr[0][j+1],max(arr[1][j+1],arr[2][j+1]));
    }
    cout << max(arr[0][0],max(arr[1][0],arr[2][0])) << endl;
    return 0;
}