#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,c;
const int N = 2e5+7;
int a[N];
signed main()
{
    cin>>n>>c;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    int ans=0;
    for(int i=1;i<=n;i++)
    {

        int x=a[i]+c;
        ans+=upper_bound(a+i+1,a+n+1,x)-lower_bound(a+i+1,a+n+1,x);
    }
    cout<<ans<<endl;
    return 0;
}
