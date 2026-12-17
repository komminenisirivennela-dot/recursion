#include <bits/stdc++.h>
using namespace std;

int sum(int i, int n, vector<int> &v)
{
    if(i==n-1)
        return v[n-1];
    return (v[i]+sum(i+1,n,v));   
}
int main() 
{
    int n;
    cin >> n;
    vector<int>v(n);
    for(int i=0;i<n;i++)
        cin >> v[i];
    cout << sum(0,n,v) << endl;
}