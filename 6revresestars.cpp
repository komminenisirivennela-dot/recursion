#include <bits/stdc++.h>
using namespace std;

void star(int n,int q)
{
    if(n==q)
    {
        for(int i=0;i<n;i++)
            cout << "* ";
        cout << endl;
        return;
    }
    for(int i=0;i<n;i++)
        cout << "* ";
    cout << endl;
    star(n+1,q);
    for(int i=0;i<n;i++)
        cout << "* ";
    cout << endl;
    return;
}
int main() 
{
    int n;
    cin >> n;
    star(1,n);
}