#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
    int n;
    cin >> n;
    int t=(n+1)/2;
    int a=n;
    for(int i=1;i<=n;i++)
    {
        if(i==1)
        {
            for(int j=1;j<=n;j++)
            {
                cout<<"*";
            }
            cout<<endl;
        }else if(i<=t)
        {
            for(int j=1;j<=(n-a)/2;j++)
            {
                cout<<".";
            }
            for(int j=1;j<=a;j++)
            {
                cout<<"*";
            }for(int j=1;j<=(n-a)/2;j++)
            {
                cout<<".";
            }
            cout<<endl;
        }else 
        {
            for(int j=1;j<=n;j++)
            {
                cout<<".";
            }
            cout<<endl;
        }
        a=a-2;
    }
    return 0;
}
