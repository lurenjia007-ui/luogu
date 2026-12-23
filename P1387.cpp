#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int mp[1005][1005];
int sum[1005][1005];
int check(int x,int y,int k)
{
    int ans=sum[x][y]-sum[x-k][y]-sum[x][y-k]+sum[x-k][y-k];
    return ans==k*k;
}
bool exist(int k)
{
    for(int i=k;i<=n;i++)
    {
        for(int j=k;j<=m;j++)
        {
            if(check(i,j,k))
            {
                return true;
            }
        }
    }
    return false;
}
signed main()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            cin>>mp[i][j];
            sum[i][j]=sum[i-1][j]+sum[i][j-1]-sum[i-1][j-1]+mp[i][j];
        }
    }
    int l=1,r=min(n,m);
    while(l<r)
    {
        int mid=l+(r-l+1)/2;
        if(exist(mid))
        {
            l=mid;
        }else 
        {
            r=mid-1;
        }
    }
    cout<<l<<endl;
    return 0;
}
