#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n, q;
    cin >> n >> q;
    int g = 0;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            int x;
            cin >> x;
            if (i == j)
            {
                g = (g + x) % 2;
            }
        }
    }
    while (q--)
    {
        int op, x;
        cin >> op;
        if (op == 3)
        {
            cout << g;
        }
        else
        {
            cin >> x;
            g = (g + 1) % 2;
        }
    }
    cout << endl;
    return 0;
}