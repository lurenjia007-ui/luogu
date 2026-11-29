#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
    int n;
    cin>>n;
    int a[10000];
    a[1]=1;
    for(int i=2;i<=n;i+=2)
    {
        a[i]=a[i-1]+a[i/2];
        a[i+1]=a[i];
    }
    cout<<a[n]<<endl;
    return 0;
}
