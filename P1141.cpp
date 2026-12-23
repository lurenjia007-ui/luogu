#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int mp[1007][1007];
queue<pair<int,int>>q;
int dx[4]={0,0,1,-1};
int dy[4]={1,-1,0,0};
int dest[1007][1007];
int len=0;
int id=0;
int ans[1000007];
void bfs()
{
    while(!q.empty())
    {
        int nx=q.front().first;
        int ny=q.front().second;
        q.pop();
        for(int i=0;i<4;i++)
        {
            int x=nx+dx[i];
            int y=ny+dy[i];
            if(x>=1&&x<=n&&y>=1&&y<=n)
            {
                if((mp[x][y]==0&&mp[nx][ny]==1||
                    mp[x][y]==1&&mp[nx][ny]==0)&&
                    dest[x][y]==-1)
                    {
                        dest[x][y]=dest[nx][ny];
                        len++;
                        q.push({x,y});
                    }
            }
        }
    }
}
signed main()
{
    cin>>n>>m;
    int x,y;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            char c;
            cin>>c;
            mp[i][j]=c-'0';
        }
    }
    memset(dest,-1,sizeof(dest));
    for(int i=1;i<=m;i++)
    {
        cin>>x>>y;
        if(dest[x][y]==-1)
        {
            id++;
            len=1;
            dest[x][y]=id;
            q.push({x,y});
            bfs();
            ans[id]=len;
        }
        cout<<ans[dest[x][y]]<<endl;
    }

    return 0;
}
