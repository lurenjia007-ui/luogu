#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a,b;
int mp[1005][1005];
int dest[1005][1005];
int dx[4] = {0,0,1,-1};
int dy[4] = {1,-1,0,0};
queue<pair<int,int>> q;
void bfs()
{
    while(!q.empty())
    {
        pair<int ,int>now=q.front();
        q.pop();
        int nx=now.first,ny=now.second;
        for(int i=0;i<4;i++)
        {
            int x=nx+dx[i],y=ny+dy[i];
            if(x>=1&&x<=n&&y>=1&&y<=m&&dest[x][y]>(dest[nx][ny]+1))
            {
                dest[x][y]=min(dest[nx][ny]+1,dest[x][y]);
                q.push({x,y});
            }
        } 
    }
}
signed main()
{
    memset(dest,0x3f,sizeof(dest));
    memset(mp,0,sizeof(mp));
    cin>>n>>m>>a>>b;
    int x,y;
    for(int i=1;i<=a;i++)
    {
        cin>>x>>y;
        mp[x][y]=1;
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            if(mp[i][j]==1)
            {
                dest[i][j]=0;
                q.push({i,j});
            }
        }
    }
    bfs();
    for(int i=1;i<=b;i++)
    {
        cin>>x>>y;
        cout<<dest[x][y]<<endl;
    }
    return 0;
}