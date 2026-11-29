#include <bits/stdc++.h>
#define int long long
using namespace std;
int l, q;
char a[2007][2007];
int x, y;
signed main()
{
    cin >> l >> q;
    for (int i = 1; i <= l; i++)
    {
        for (int j = 1; j <= l; j++)
        {
            cin >> a[i][j];
        }
    }
    while (q--)
    {
        cin >> x >> y;
        int h = 1, v = 1;
        for (int j = 1; y - j >= 1 && y + j <= l && a[x][y - j] == a[x][y + j]; j++)
            h += 2;
        for (int j = 1; x - j >= 1 && x + j <= l && a[x - j][y] == a[x + j][y]; j++)
            v += 2;
        cout << max(h, v) << endl;
    }
    return 0;
}
