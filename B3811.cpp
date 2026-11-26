#include <bits/stdc++.h>
#define int long long
using namespace std;

int n, m, k;
int a[107][107];
int rs[107], cs[107];
int v[10007];

signed main()
{
    cin >> n >> m >> k;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin >> a[i][j];
            rs[i] += a[i][j];
            cs[j] += a[i][j];
        }
    }

    int b = n + m - 1;
    int cnt = 0;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            int x = rs[i] + cs[j] - a[i][j];
            int t = 0;

            if (x > 0)
            {
                t = (x + b - 1) / b;
            }

            v[cnt] = t;
            cnt++;
        }
    }

    sort(v, v + cnt);

    cout << v[k - 1] << endl;

    return 0;
}