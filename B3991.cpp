#include <bits/stdc++.h>
#define int long long
using namespace std;
char a[1005][1005];
int r[1005], c[1005];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n, m, q;
    cin >> n >> m >> q;
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= m; j++)
        {
            cin >> a[i][j];
        }
    }
    for(int i = 1; i <= n; i++)
    {
        r[i] = i;
    }
    for(int j = 1; j <= m; j++)
    {
        c[j] = j;
    }
    while(q--)
    {
        int op, x, y;
        cin >> op >> x >> y;
        if(op == 1)
        {
            swap(r[x], r[y]);
        }
        else if(op == 2)
        {
            swap(c[x], c[y]);
        }
        else
        {
            cout << a[r[x]][c[y]] << "\n";
        }
    }
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= m; j++)
        {
            cout << a[r[i]][c[j]];
        }
        cout << "\n";
    }
    return 0;
}