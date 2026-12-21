#include <bits/stdc++.h>
#define int long long
using namespace std;
int n;
char mp[1007][1007];
int dist[1007][1007];
int x1, x2, yy1, yy2;
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cin >> mp[i][j];
            dist[i][j] = -1;
        }
    }
    cin >> x1 >> yy1 >> x2 >> yy2;
    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};
    queue<pair<int, int>> q;
    dist[x1][yy1] = 0;
    q.push({x1, yy1});
    while (!q.empty())
    {
        pair<int, int> now = q.front();
        q.pop();
        int x = now.first, y = now.second;
        for (int k = 0; k < 4; k++)
        {
            int nx = x + dx[k], ny = y + dy[k];
            if (nx > 1 && nx <= n && ny > 1 && ny <= n && mp[nx][ny] == '0' && dist[nx][ny] == -1)
            {
                dist[nx][ny] = dist[x][y] + 1;
                q.push({nx, ny});
            }
        }
    }
    cout << dist[x2][yy2] << endl;
    return 0;
}