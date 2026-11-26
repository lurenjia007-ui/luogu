#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[1007][1007], r[1007], c[1007];
signed main()
{
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int n, m;
    cin >> n >> m;
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            cin >> a[i][j];
        }
    }
    for(int i = 1; i <= n; i++)
    {
        r[i] = i;
        c[i] = i;
    }
    while(m--)
    {
        int op, x, y;
        cin >> op >> x >> y;
        if(op == 1)
        {
            swap(r[x], r[y]);
        }
        else
        {
            swap(c[x], c[y]);
        }
    }
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            cout << a[r[i]][c[j]] << " ";
        }
        cout << "\n";
    }
    return 0;
}