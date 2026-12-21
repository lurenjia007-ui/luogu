#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
char mp[1005][1005];
int dist[1005][1005];
queue<pair<int,int>> q;
int dx[4]={0,0,1,-1};
int dy[4]={1,-1,0,0};
void bfs(int sx,int sy)
{
    dist[sx][sy]=0;
    q.push({sx,sy});
    while(!q.empty())
    {
        pair<int,int> now=q.front();
        q.pop();
        int x=now.first,y=now.second;
        for(int i=0;i<4;i++)
        {
            int nx=x+dx[i], ny=y+dy[i];
            if(nx>=1 && nx<=n && ny>=1 && ny<=m && dist[nx][ny]==-1)
            {
                if(mp[nx][ny]!='0')
                {
                    dist[nx][ny]=1;
                    q.push({nx,ny});
                }
            }
        }   
    }
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            cin>>mp[i][j];
            dist[i][j]=-1;
        }
    }
    int ans=0;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            if(mp[i][j]!='0')
            {
                if(dist[i][j]==-1)
                {
                    ans++;
                    bfs(i,j);
                }
            }
        }
    }
    cout<<ans<<endl;
    return 0;
}
