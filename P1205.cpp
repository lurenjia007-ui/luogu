#include <bits/stdc++.h>
#define int long long
using namespace std;

int n;
char a[15][15], b[15][15], c[15][15], d[15][15];

int f(char x[15][15], char y[15][15])
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (x[i][j] != y[i][j])
            {
                return 0;
            }
        }
    }
    return 1;
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cin >> a[i][j];
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cin >> b[i][j];
        }
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            c[i][j] = a[n - j + 1][i];
        }
    }
    if (f(c, b))
    {
        cout << 1 << endl;
        return 0;
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            c[i][j] = a[n - i + 1][n - j + 1];
        }
    }
    if (f(c, b))
    {
        cout << 2 << endl;
        return 0;
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            c[i][j] = a[j][n - i + 1];
        }
    }
    if (f(c, b))
    {
        cout << 3 << endl;
        return 0;
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            c[i][j] = a[i][n - j + 1];
        }
    }
    if (f(c, b))
    {
        cout << 4 << endl;
        return 0;
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            d[i][j] = c[n - j + 1][i];
        }
    }
    if (f(d, b))
    {
        cout << 5 << endl;
        return 0;
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            d[i][j] = c[n - i + 1][n - j + 1];
        }
    }
    if (f(d, b))
    {
        cout << 5 << endl;
        return 0;
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            d[i][j] = c[j][n - i + 1];
        }
    }
    if (f(d, b))
    {
        cout << 5 << endl;
        return 0;
    }

    if (f(a, b))
    {
        cout << 6 << endl;
        return 0;
    }

    cout << 7 << endl;
    return 0;
}