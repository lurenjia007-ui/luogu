#include <bits/stdc++.h>
#define int long long
using namespace std;
int n;
int mp[34][34];
int dest[34][34];
int dx[4] = {0, 0, 1, -1};
int dy[4] = {1, -1, 0, 0};
void bfs(int x, int y)
{
    queue<pair<int, int>> q;
    q.push({x, y});
    while (!q.empty())
    {
        pair<int, int> now = q.front();
        q.pop();
        int x = now.first, y = now.second;
        for (int i = 0; i < 4; i++)
        {
            int nx = x + dx[i], ny = y + dy[i];
            if (nx >= 0 && nx <= n + 1 && ny >= 0 && ny <= n + 1 &&
                dest[nx][ny] == -1 && mp[nx][ny] == 0)
            {
                dest[nx][ny] = 1;
                q.push({nx, ny});
            }
        }
    }
}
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
        }
    }
    memset(dest, -1, sizeof(dest));
    bfs(0,0);
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            if(dest[i][j] == -1&&mp[i][j] == 0)
            {
                mp[i][j] = 2;
            }
            cout << mp[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
