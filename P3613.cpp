#include <bits/stdc++.h>
#define int long long
using namespace std;
int h[100005], ne[100005], e[100005], v[100005];
int cnt = 0;
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
    {
        h[i] = -1;
    }
    while (q--)
    {
        int o, x, y, z;
        cin >> o;
        if (o == 1)
        {
            cin >> x >> y >> z;
            int u = h[x];
            while (u != -1 && e[u] != y)
            {
                u = ne[u];
            }
            if (u != -1)
            {
                v[u] = z;
            }
            else
            {
                e[cnt] = y;
                v[cnt] = z;
                ne[cnt] = h[x];
                h[x] = cnt;
                cnt++;
            }
        }
        else
        {
            cin >> x >> y;
            int u = h[x];
            while (u != -1 && e[u] != y)
            {
                u = ne[u];
            }
            if (u != -1)
            {
                cout << v[u] << endl;
            }
            else
            {
                cout << 0 << endl;
            }
        }
    }
    return 0;
}