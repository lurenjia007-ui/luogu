#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,t;
int a[100005];
signed main()
{
    cin>>t;
    while(t--)
    {
        cin>>n;
        int minn=1e9,nn,ans=1;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            if(a[i]<minn)
            {
                minn=a[i];
                nn=i;
            }
        }
        a[nn]++;
        for(int i=1;i<=n;i++)
        {
            ans*=a[i];
        }
        cout<<ans<<endl;
    }
    return 0;
}
