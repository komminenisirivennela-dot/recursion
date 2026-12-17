#include <bits/stdc++.h>
using namespace std;

void print (int n)
{
    for(int i=0;i<n;i++)
        cout << "* " ;
    cout << endl;
    return;
}

void five(int n)
{
    if(n==1)
    {
        cout  << "* " << endl;
        return;
    }
    five(n-1);
    print(n);
    // for(int i=0;i<n;i++)
    //     cout << "* " ;
    cout << endl;
    return ;
}
int main() 
{
    int n;
    cin >>n;
    five(n);
}