#include <bits/stdc++.h>
#define int long long
using namespace std;
int t;
int n,x;
const int N = 2e5+10;
int a[N];
int check(int h)
{
    int cnt=0;
    for(int i=1;i<=n;i++)
    {
        if(a[i]<h)
        {
            cnt+=(h-a[i]);
        }
    }
    return cnt<=x;
}
signed main()
{
    cin>>t;
    while(t--)
    {
        cin>>n>>x;
        int minn=1e9,maxx=0;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            minn=min(minn,a[i]);
            maxx=max(maxx,a[i]);
        }
        int l=minn,r=x+minn;
        while(l<r)
        {
            int mid=l+(r-l+1)/2;
            if(check(mid))
            {
                l=mid;
            }else
            {
                r=mid-1;
            }
        }
        cout<<l<<endl;
    }
    
    return 0;
}
