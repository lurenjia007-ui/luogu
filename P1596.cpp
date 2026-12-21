#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m;
char mp[107][107];
int dx[8] = {0, 0, 1, 1, 1, -1, -1, -1};
int dy[8] = {1, -1, 0, 1, -1, 0, 1, -1};
queue<pair<int, int>> q;
int dist[107][107];
int ans = 0;
void bfs(int i, int j)
{
    dist[i][j] = 0;
    q.push({i, j});
    while (!q.empty())
    {
        pair<int, int> now = q.front();
        q.pop();
        int nx = now.first, ny = now.second;
        for (int i = 0; i < 8; i++)
        {
            int x = nx + dx[i], y = ny + dy[i];
            if (x >= 1 && x <= n && y >= 1 && y <= m && dist[x][y] == -1)
            {
                if (mp[x][y] == 'W')
                {
                    dist[x][y] = 1;
                    q.push({x, y});
                }
            }
        }
    }
    ans++;
}
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin >> mp[i][j];
        }
    }
    memset(dist, -1, sizeof(dist));
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (mp[i][j] == 'W' && dist[i][j] != 1)
            {
                bfs(i, j);
            }
        }
    }
    cout << ans << endl;
    return 0;
}
