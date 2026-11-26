#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,k;
int a[1005][1005],b[1005][1005],c[1005][1005];
signed main()
{
    cin>>n>>m>>k;
    for(int i=1;i<=n;i++)
    {
            for(int j=1;j<=m;j++)
                {
                    cin>>a[i][j];
                }
    }
    for(int i=1;i<=m;i++)
    {
        for(int j=1;j<=k;j++)
        {
            cin>>b[i][j];
        }
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=k;j++)
        {
            for(int l=1;l<=m;l++)
            {
                c[i][j]+=a[i][l]*b[l][j];
            }
        }
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=k;j++)
        {
            cout<<c[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
