#include <bits/stdc++.h>
#define int long long
using namespace std;
int f[20][20],n,m;
int dx[]={2,-2,1,-1};
int dy[]={1,1,2,2};
signed main()
{
    cin>>m>>n;
    f[0][0]=1;
    for(int j=0;j<=n;j++)
    {
        for(int i=0;i<=m;i++)
        {
            for(int k=0;k<4;k++)
            {
                int x=i+dx[k],y=j+dy[k];
                if(x>=0&&x<=m&&y>=0&&y<=n)
                {
                    f[x][y]+=f[i][j];
                }   
            }       
        }
    }
    cout<<f[m][n]<<endl;
    return 0;
}
