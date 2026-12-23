#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,c;
int mp[1007][1007];
int sum[1007][1007];
signed main()
{
    cin>>n>>m>>c;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            cin>>mp[i][j];
            sum[i][j]=sum[i-1][j]+sum[i][j-1]-sum[i-1][j-1]+mp[i][j];
        }
    }
    int maxx=-1e9;
    int ansx=0,ansy=0;
    for(int i=c;i<=n;i++)
    {
        for(int j=c;j<=m;j++)
        {
            if(sum[i][j]-sum[i-c][j]-sum[i][j-c]+sum[i-c][j-c]>maxx)
            {
                ansx=i-c+1;
                ansy=j-c+1;
                maxx=sum[i][j]-sum[i-c][j]-sum[i][j-c]+sum[i-c][j-c];
            }
        }
    }
    cout<<ansx<<" "<<ansy<<endl;
    return 0;
}
