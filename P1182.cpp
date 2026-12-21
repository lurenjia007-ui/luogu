#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
const int N = 1e5 + 7;
int a[N];
int check(int x)
{
    int sum=0;
    int num=1;
    for(int i=1;i<=n;i++)
    {
        if(sum+a[i]>x)
        {
            sum=a[i];
            num++;
        }else
        {
            sum+=a[i];
        }
    }
    return num<=m;
}
signed main()
{
    int sum=0,maxx=-1e9;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum+=a[i];
        maxx=max(maxx,a[i]);
    }
    int l=maxx,r=sum;
    while(l<r)
    {
        int mid=l+(r-l)/2;
        if(check(mid))
        {
            r=mid;
        }else
        {
            l=mid+1;
        }
    }
    cout<<l<<endl;
    return 0;
}
