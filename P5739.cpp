#include <bits/stdc++.h>
#define int long long
using namespace std;
int sum(int n)
{
    if(n==1)
    {
        return 1;
    }
    return n*sum(n-1);
}
signed main()
{
    int n,ans=1;
    cin>>n;
    ans=sum(n);
    cout<<ans<<endl;
    return 0;
}
