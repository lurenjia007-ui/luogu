#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,k;
int h[10000007];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n>>k;
    for(int i=1;i<=n;i++)
    {
        cin>>h[i];
    }
    int minn=0;
    for(int i=1;i<=k;i++)
    {
        minn+=h[i];
    }
    int sum=minn;
    int ans=1;
    for(int i=2;i<=n-k+1;i++)
    {
        sum-=h[i-1];
        sum+=h[i+k-1];
        if(sum<minn)
        {
            minn=sum;
            ans=i;
        }
    }
    cout<<ans<<endl;
    return 0;
}
