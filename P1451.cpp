#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
char a[107][107];
int dx[]={-1,0,1,0};
int dy[]={0,1,0,-1};
int dist[107][107];
int ans=0;
void bfs (int i,int j)
{
    dist[i][j]=0;
    queue<pair<int,int>>q;
    q.push({i,j});
    while(!q.empty())
    {
        pair<int,int> now=q.front();
        q.pop();
        int nx=now.first,ny=now.second;
        for(int i=0;i<4;i++)
        {
            int x=nx+dx[i],y=ny+dy[i];
            if(x<1||x>n||y<1||y>m)
            {
                continue;
            }
            if(dist[x][y]==1||a[x][y]=='0')
            {
                continue;
            }
            if(a[x][y]!='0'&&dist[x][y]==-1)
            {
                dist[x][y]=1;
                q.push({x,y});
            }
        }
    }
    ans++;
}
signed main()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            cin>>a[i][j];
        }
    }
    memset(dist,-1,sizeof(dist));
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            if(a[i][j]!='0'&&dist[i][j]==-1)
            {
                bfs(i,j);
            }
        }
    }
    cout<<ans;
    return 0;
}
