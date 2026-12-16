#include <bits/stdc++.h>
#define int long long
using namespace std;

int n, m;
char mp[207][207];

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

    for (char c = 'A'; c <= 'Z'; c++)
    {
        for (int j = 1; j <= m; j++)
        {
            for (int i = n; i >= 1; i--)
            {
                if (mp[i][j] == c)
                {
                    cout << i << "," << j << endl;
                }
            }
        }
    }

    return 0;
}
