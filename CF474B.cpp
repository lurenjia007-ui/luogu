#include <bits/stdc++.h>
#define int long long
using namespace std;
int n;
int a[1000005];
int m;
int q;
int summ[1000005];
int check(int x)
{
    int l=1,r=n;
    while(l<r)
    {
        int mid=l+(r-l)/2;
        if(summ[mid]>=x)
        {
            r=mid;
        }else 
        {
            l=mid+1;
        }
    }
    return l;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        summ[i]=summ[i-1]+a[i];
    }
    cin>>m;
    while(m--)
    {
        cin>>q;
        cout<<check(q)<<endl;
    }
    return 0;
}
